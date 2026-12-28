;; Which pairs of pixels a drawing call changed (source/host/smooth.js). 8 bytes at a time, because the picture is
;; looked at after each of the 32 layers of a mission. Offsets are bytes. Build: tools/recomp/make-changed.sh
(module
  (import "env" "memory" (memory 1))
  (func (export "changed") (param $now i32) (param $old i32) (param $from i32) (param $to i32) (param $at i32) (param $v i32) (result i32)
    (local $n i32) (local $c i32)
    (block $done (loop $next
      (br_if $done (i32.ge_u (local.get $from) (local.get $to)))
      (if (i64.ne (i64.load (i32.add (local.get $now) (local.get $from))) (i64.load (i32.add (local.get $old) (local.get $from)))) (then
        (if (i32.ne (local.tee $c (i32.load (i32.add (local.get $now) (local.get $from)))) (i32.load (i32.add (local.get $old) (local.get $from)))) (then
          (i32.store (i32.add (local.get $at) (local.get $n)) (i32.shr_u (local.get $from) (i32.const 2)))
          (i32.store (i32.add (local.get $v) (local.get $n)) (local.get $c))
          (local.set $n (i32.add (local.get $n) (i32.const 4)))))
        (if (i32.ne (local.tee $c (i32.load offset=4 (i32.add (local.get $now) (local.get $from)))) (i32.load offset=4 (i32.add (local.get $old) (local.get $from)))) (then
          (i32.store (i32.add (local.get $at) (local.get $n)) (i32.add (i32.shr_u (local.get $from) (i32.const 2)) (i32.const 1)))
          (i32.store (i32.add (local.get $v) (local.get $n)) (local.get $c))
          (local.set $n (i32.add (local.get $n) (i32.const 4)))))))
      (local.set $from (i32.add (local.get $from) (i32.const 8)))
      (br $next)))
    (i32.shr_u (local.get $n) (i32.const 2))))
