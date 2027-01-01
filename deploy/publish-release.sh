#!/usr/bin/env bash
# Publish release/<version>/ to GitHub and GitLab: docs/releases/README.md. Adapted from the KAO the Kangaroo port.
#
#   deploy/publish-release.sh VERSION [--not-latest] [--without-mac] [--add REGEX] [--gitlab-only]
#
# Needs the tag pushed to both hosts. Writes SHA256SUMS.txt, creates the GitHub release with every
# file, uploads the files to GitLab's generic package registry, links them from a GitLab release,
# and uses docs/releases/VERSION.md as notes on both, links made absolute.
# --gitlab-only: GitHub is done; continues a GitLab upload that stopped, files already there are skipped.
# --add 'darwin-x64|mac-x64': an existing release gets only those files, a new SHA256SUMS.txt and the notes.
set -euo pipefail

version="${1:?version, e.g. 1.0.1}"
latest=true
mac=true
github=true
add=
shift
while [ $# -gt 0 ]; do
  a="$1"; shift
  case "$a" in --not-latest) latest=false ;; --without-mac) mac=false ;; --gitlab-only) github=false ;; --add) add="${1:?regular expression}"; mac=false; shift ;; *) echo "Unknown option $a" >&2; exit 1 ;; esac
done
root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
dir="$root/release/$version"
notes="$root/docs/releases/$version.md"
gh_repo=NostalgiaRealm/Action-Man-Jungle-Storm
gl_path=Nostalgia_Realm/Action-Man-Jungle-Storm
package=actionmanjunglestorm
[ -d "$dir" ] && [ -f "$notes" ] || { echo "Missing $dir or $notes" >&2; exit 1; }
work="$(mktemp -d)"
trap 'rm -rf "$work"' EXIT

cd "$dir"
# the release's own files: not electron-builder's .blockmap and .yml files or the unpacked apps beside them
mapfile -t files < <(find . -maxdepth 1 -type f \( -name 'action-man-jungle-storm-*' -o -name 'CHANGELOG-*.md' -o -name 'BUILD-INFO-*.json' \
  -o -name 'integrity-*.json' \) ! -name '*.blockmap' -printf '%f\n' | LC_ALL=C sort)
wants=(web.zip linux-x86_64.AppImage linux-x64.tar.gz win-x64.exe win-x64.zip)
if $mac; then wants+=(mac-x64.zip mac-arm64.zip); fi
for want in "${wants[@]}"; do
  [ -f "action-man-jungle-storm-$version-$want" ] || { echo "Missing action-man-jungle-storm-$version-$want" >&2; exit 1; }
done
sha256sum "${files[@]}" > SHA256SUMS.txt
files+=(SHA256SUMS.txt)
echo "$version: $(wc -l < SHA256SUMS.txt) files"
if [ -n "$add" ]; then
  all=("${files[@]}"); files=()
  for f in "${all[@]}"; do if [[ "$f" =~ $add ]]; then files+=("$f"); fi; done
  [ ${#files[@]} -gt 0 ] || { echo "Nothing matches $add" >&2; exit 1; }
  files+=(SHA256SUMS.txt)
  gh release view "v$version" --repo "$gh_repo" >/dev/null
  echo "adding: ${files[*]}"
fi

python3 -I - "$notes" "$work" "$version" "$gh_repo" "$gl_path" <<'PY'
import re, sys
src, work, v, gh, gl = sys.argv[1:6]
s = open(src).read()
hosts = {
    'gh': ('https://github.com/%s/blob/v%s/' % (gh, v), None),
    'gl': ('https://gitlab.com/%s/-/blob/v%s/' % (gl, v),
           ('https://github.com/%s/releases/tag/' % gh, 'https://gitlab.com/%s/-/releases/' % gl)),
}
for host, (base, swap) in hosts.items():
    t = s.replace('](../../CHANGELOG.md)', '](%sCHANGELOG.md)' % base)
    t = t.replace('](../../README.md)', '](%sREADME.md)' % base)
    t = re.sub(r'\]\(\.\./\.\./([^)\s]+)\)', lambda m: '](%s%s)' % (base, m.group(1)), t)
    t = re.sub(r'\]\(\.\./([a-z-]+\.md(?:#[^)\s]*)?)\)', lambda m: '](%sdocs/%s)' % (base, m.group(1)), t)
    t = re.sub(r'\]\(([0-9.]+\.md)\)', lambda m: '](%sdocs/releases/%s)' % (base, m.group(1)), t)
    if swap:
        t = t.replace(*swap)
    t = t.replace('](../', '](%sdocs/' % base)
    assert '](../' not in t
    open('%s/notes-%s.md' % (work, host), 'w').write(t)
PY

if ! $github; then
  :
elif gh release view "v$version" --repo "$gh_repo" >/dev/null 2>&1; then
  gh release upload "v$version" "${files[@]}" --repo "$gh_repo" --clobber
  gh release edit "v$version" --repo "$gh_repo" --draft=false --latest="$latest" \
    --title "Action Man: Jungle Storm v$version" --notes-file "$work/notes-gh.md" >/dev/null
else
  gh release create "v$version" "${files[@]}" --repo "$gh_repo" --verify-tag --latest="$latest" \
    --title "Action Man: Jungle Storm v$version" --notes-file "$work/notes-gh.md" >/dev/null
fi
if $github; then echo "GitHub release v$version published"; fi

token=$(glab config get token --host gitlab.com 2>/dev/null || "$HOME/.local/bin/glab" config get token --host gitlab.com)
project=$(curl -fsS -H "PRIVATE-TOKEN: $token" "https://gitlab.com/api/v4/projects/${gl_path/\//%2F}" | python3 -I -c 'import json,sys; print(json.load(sys.stdin)["id"])')
api="https://gitlab.com/api/v4/projects/$project"
for f in "${files[@]}"; do
  url="$api/packages/generic/$package/v$version/$f"
  if ! $github && [ "$(curl -fsSL -H "PRIVATE-TOKEN: $token" "$url" 2>/dev/null | sha256sum | cut -d' ' -f1)" = "$(sha256sum "$f" | cut -d' ' -f1)" ]; then echo "GitLab has $f"; continue; fi
  for try in 1 2 3 4; do                                  # GitLab answers 5xx now and then on large files
    code=$(curl -sS -o /dev/null -w '%{http_code}' -H "PRIVATE-TOKEN: $token" --upload-file "$f" "$url") || true
    [ "$code" = 201 ] && break
    echo "GitLab upload $f: $code (try $try)" >&2; sleep $((try * 15))
  done
  [ "$code" = 201 ] || exit 1
done
python3 -I - "$work/notes-gl.md" "$version" "$project" "$package" > "$work/release.json" <<'PY'
import json, sys
notes, v, project, package = sys.argv[1:5]
base = 'https://gitlab.com/api/v4/projects/%s/packages/generic/%s/v%s/' % (project, package, v)
files = [l.split(None, 1)[1].strip() for l in open('SHA256SUMS.txt')] + ['SHA256SUMS.txt']
print(json.dumps({'name': "Action Man: Jungle Storm v" + v, 'tag_name': 'v' + v, 'description': open(notes).read(),
                  'assets': {'links': [{'name': f, 'url': base + f, 'direct_asset_path': '/' + f, 'link_type': 'other'} for f in files]}}))
PY
if [ -n "$add" ]; then
  # the release exists: the notes, then a link for each file it does not list yet
  python3 -I -c 'import json,sys; print(json.dumps({"description": json.load(open(sys.argv[1]))["description"]}))' "$work/release.json" > "$work/notes.json"
  curl -fsS -o /dev/null -H "PRIVATE-TOKEN: $token" -H 'Content-Type: application/json' -X PUT --data @"$work/notes.json" "$api/releases/v$version"
  curl -fsS -H "PRIVATE-TOKEN: $token" "$api/releases/v$version/assets/links?per_page=100" > "$work/have.json"
  python3 -I - "$work" <<'PY'
import json, sys
w = sys.argv[1]
have = {l['name'] for l in json.load(open(w + '/have.json'))}
new = [l for l in json.load(open(w + '/release.json'))['assets']['links'] if l['name'] not in have]
for i, l in enumerate(new): json.dump(l, open('%s/link-%d.json' % (w, i), 'w'))
PY
  for l in "$work"/link-*.json; do
    [ -e "$l" ] || break
    curl -fsS -o /dev/null -H "PRIVATE-TOKEN: $token" -H 'Content-Type: application/json' -X POST --data @"$l" "$api/releases/v$version/assets/links"
  done
  echo "GitLab release v$version: files added"
  exit 0
fi
curl -sS -H "PRIVATE-TOKEN: $token" -H 'Content-Type: application/json' -X POST --data @"$work/release.json" "$api/releases" \
  | python3 -I -c "import json,sys; d=json.load(sys.stdin); print('GitLab', d.get('message') or (d['tag_name'], d['commit']['id'][:12], len(d['assets']['links'])))"
