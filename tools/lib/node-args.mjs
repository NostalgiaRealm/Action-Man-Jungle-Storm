// Command line options for the checks that need no browser.
import path from 'node:path';
import { fileURLToPath } from 'node:url';
export const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
export const args = process.argv.slice(2);
export const opt = (name, otherwise) => { const k = args.indexOf('--' + name); return k < 0 ? otherwise : args[k + 1]; };
