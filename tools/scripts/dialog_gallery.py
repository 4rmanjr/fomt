#!/usr/bin/env python3
"""dialog_gallery.py — render semua string overlay ID ke halaman HTML.

Berguna untuk QA visual tanpa menamatkan game: tiap string tampil dalam kotak
gaya dialog GBA dan diberi lebar tampilan maksimum (kode kontrol/escape tidak
dihitung).

  python3 tools/scripts/dialog_gallery.py [-o OUT.html]
"""
import argparse
import html
import re
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
ID = REPO / "assets" / "text" / "id" / "scripts"
S = re.compile(r'^\s*\.string "(.*)"\s*$')
VIS = re.compile(r'(\\xFF\\x22|\\xFF[%&#)]?|\\x[0-9A-Fa-f]{2})')


def render(s):
    pages = []
    for page in re.split(r'\\[pf]', s):
        lines = []
        for line in page.split('\\n'):
            line = html.escape(line, quote=False)
            line = re.sub(r'\\xFF%', '<span class="ph">%s</span>&thinsp;', line)
            line = re.sub(r'\\xFF&amp;', '<span class="ph">%s</span>&thinsp;', line)
            line = re.sub(r'\\xFF&', '<span class="ph">%s</span>&thinsp;', line)
            line = re.sub(r'\\xFF\*', '<span class="ph">nama</span>&thinsp;', line)
            line = re.sub(r'\\xFF!', '<span class="ph">nama</span>&thinsp;', line)
            line = re.sub(r'\\xFF#', '<span class="ph">tempat</span>&thinsp;', line)
            line = re.sub(r'\\xFF\)', '<span class="ph">kota</span>&thinsp;', line)
            line = re.sub(r'\\xFF\$', '<span class="ph">peternakan</span>&thinsp;', line)
            line = re.sub(r'\\xFF\x22', '<span class="ph">hewan</span>&thinsp;', line)
            line = re.sub(r'\\xFF.', '<span class="ph">?</span>&thinsp;', line)
            line = re.sub(r'\\x[0-9A-Fa-f]{2}', '', line)
            lines.append(line)
        pages.append('<pre class="dlg">' + '\n'.join(lines) + '</pre>')
    return ''.join(pages)


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("-o", "--output", default=str(Path.home() / ".capy" / "work" / "dialog-gallery.html"))
    args = ap.parse_args(argv)
    out = ['<html><head><meta charset="utf-8"><title>Galeri Dialog ID</title><style>',
           'body{background:#2b2b2b;color:#ddd;font-family:sans-serif}',
           'details{margin:6px 0}summary{cursor:pointer;padding:4px 8px;background:#3b3b3b;border-radius:4px}',
           '.dlg{background:#f8f8f8;color:#111;border:4px solid #1e4fa0;border-radius:6px;padding:8px 10px;',
           'font:16px/1.25 ui-monospace,monospace;white-space:pre-wrap;width:38ch;margin:6px 0;box-shadow:0 2px 0 #0006}',
           '.ph{background:#ffd54f;color:#000;border-radius:3px;padding:0 3px;font-size:12px}</style></head>',
           '<body><h1>Galeri Dialog ID</h1><p>Preview tiap string dalam kotak gaya GBA (30 karakter per baris).</p>']
    for p in sorted(ID.glob("script_*.inc")):
        vals = [S.match(l).group(1) for l in p.read_text().splitlines() if S.match(l)]
        out.append(f'<details><summary>{p.stem} — {len(vals)} string</summary>')
        for i, v in enumerate(vals, 1):
            vis = max(len(VIS.sub('', x)) for x in re.split(r'\\[npf]', v))
            out.append(f'<div style="margin:8px 0"><small>{p.stem}:{i} · max {vis}</small>{render(v)}</div>')
        out.append('</details>')
    out.append('</body></html>')
    Path(args.output).write_text(''.join(out))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
