#!/usr/bin/env python3
"""gfx_rules.py — hasilkan `gfx_rules.mk` dari metadata aset (pola graphics_file_rules).

Pret/pokeemerald menulis aturan konversi graphics di `graphics_file_rules.mk`;
modelnya diadopsi di sini, tetapi daftarnya **dihasilkan** dari metadata
`assets/gfx/**/*.json` supaya menambah aset tidak perlu menyunting Makefile:
cukup letakkan PNG/palet + JSON, jalankan tool ini.

Yang dihasilkan:

- variabel `ASSET_BINS` berisi `$(SHARED_ASSET_DIR)/assets/<symbol>.bin`
  untuk aset `rom-exact` non-teks (byte sama untuk semua profil);
- aset teks (`script_bank`, `text_pool`) memakai `$(BUILD_DIR)/assets` karena
  isinya bergantung profil/bahasa;
- satu aturan per aset: target bergantung pada JSON, PNG, palet (bila ada), dan
  berkas encoder, lalu memanggil `encoder encode --json ... --out ...`.

Aset yang belum `rom-exact` sengaja tidak masuk aturan: `.incbin`-nya tetap
menunjuk ROM, jadi build tidak bisa memakai byte yang belum lolos gate.

  python3 tools/assets/gfx_rules.py            # tulis gfx_rules.mk
  python3 tools/assets/gfx_rules.py --check    # exit 1 bila basi
"""
import argparse
import importlib.util
import json
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
TOOLS = Path(__file__).resolve().parent
OUT = REPO / "gfx_rules.mk"


def _asset_manifest():
    spec = importlib.util.spec_from_file_location(
        "asset_manifest", TOOLS / "asset_manifest.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def collect(asset_dirs=None):
    """-> daftar dict {symbol, json, deps, tool} untuk aset rom-exact."""
    manifest = _asset_manifest()
    rows = []
    for directory in (asset_dirs or manifest.ASSET_DIRS):
        for path in sorted(Path(directory).glob("*.json")):
            meta = json.loads(path.read_text())
            if not meta.get("rom") or not meta.get("symbol"):
                continue
            if meta.get("status") != "rom-exact":
                continue
            encoder = meta.get("encoder", {}).get("tool")
            if encoder not in manifest.ENCODERS.values():
                raise SystemExit(f"{path}: encoder {encoder!r} tidak terdaftar")
            source_dir = path.parent
            deps = [path]
            for key in ("png", "pal"):
                ref = meta["source"].get(key)
                if ref:
                    deps.append(source_dir / ref)
            for stream in meta.get("streams") or ():
                if stream.get("bin"):
                    deps.append(REPO / stream["bin"])
            # text_pool: tambah .inc pool ke deps supaya edit teks rebuild.
            src_pool = meta.get("source") or {}
            if kind_pool := (meta.get("kind") == TEXT_POOL_ASM):
                if src_pool.get("file"):
                    deps.append(REPO / src_pool["file"])
            # Bank teks (script_bank): byte hasil ditentukan seluruh
            # berkas sumber .inc + charmap; edit teks wajib rebuild.
            src = meta.get("source") or {}
            if src.get("dir") and src.get("file_pattern"):
                bank_dir = REPO / src["dir"]
                if not bank_dir.exists():
                    bank_dir = source_dir / src["dir"]
                pattern = re.sub(r"%\d*d", "*", src["file_pattern"])
                deps.extend(sorted(bank_dir.glob(pattern)))
            if src.get("charmap"):
                deps.append(REPO / src["charmap"])
            deps.append(TOOLS / encoder)
            rows.append({
                "kind": meta.get("kind"),
                "_meta": meta,
                "symbol": meta["symbol"],
                "json": path.relative_to(REPO).as_posix(),
                "deps": [p.relative_to(REPO).as_posix() for p in deps],
                "tool": encoder,
            })
    seen = set()
    for row in rows:
        if row["symbol"] in seen:
            raise SystemExit(f"{row['symbol']}: dua aset memakai symbol sama")
        seen.add(row["symbol"])
    return rows


SCRIPT_BANK_ASM = "script_bank"
TEXT_POOL_ASM = "text_pool"


def script_bank_rows(meta):
    """Baris build per-script untuk bank teks (Task 8).

    Mengembalikan (targets, rules) teks Makefile: satu target
    `build/assets/script_<idx>.bin` per berkas `.inc`, masing-masing
    hanya bergantung pada `.inc`-nya sendiri + charmap + encoder.
    Sumber kebenaran daftar berkas adalah `source.dir` di metadata
    (bukan hitungan tetap di sini).
    """
    src = meta.get("source") or {}
    bank_dir = REPO / src["dir"]
    pattern = re.sub(r"%\d*d", "*", src.get("file_pattern", "script_*.inc"))
    files = sorted(bank_dir.glob(pattern))
    charmap = src.get("charmap")
    lines = []
    targets = []
    for path in files:
        stem = path.stem  # script_0001
        targets.append(f"$(BUILD_DIR)/assets/{stem}.bin")
        lines.append(f"$(BUILD_DIR)/assets/{stem}.bin: "
                     f"{path.relative_to(REPO).as_posix()} "
                     f"{charmap} tools/assets/script_str.py "
                     f"$(wildcard assets/text/*/scripts/{path.name})")
        lines.append(f"\t@mkdir -p $(dir $@)")
        lines.append("\t@echo \"ASSET $@\"")
        lines.append(f"\t@python3 tools/assets/script_str.py encode "
                     f"--json {path.relative_to(REPO).as_posix()} "
                     f"--lang $(TEXT_LANG) --out $@")
        lines.append("")
    return targets, lines


def render(rows):
    out = ["# Dihasilkan `tools/assets/gfx_rules.py` — jangan disunting tangan.",
           "# Menambah aset: taruh PNG/palet + JSON di assets/gfx/**, jalankan",
           "# tool ini. Hanya aset `rom-exact` yang punya aturan build.",
           "",
           "ASSET_BINS := \\"]
    script_targets = []
    pool_targets = []
    for row in rows:
        if row.get("kind") == SCRIPT_BANK_ASM:
            targets, _lines = script_bank_rows(row["_meta"])
            script_targets.extend(targets)
        if row.get("kind") == TEXT_POOL_ASM:
            pool_targets.append(f"$(BUILD_DIR)/assets/{row['symbol']}.bin")
    bins = [f"$(SHARED_ASSET_DIR)/assets/{row['symbol']}.bin" for row in rows
            if row.get("kind") not in (SCRIPT_BANK_ASM, TEXT_POOL_ASM)]
    out.append(" \\\n".join(f"  {b}" for b in bins))
    out.append("")
    if script_targets:
        out.append("SCRIPT_BINS := \\")
        out.append(" \\\n".join(f"  {b}" for b in script_targets))
        out.append("")
    if pool_targets:
        out.append("TEXT_POOL_BINS := \\")
        out.append(" \\\n".join(f"  {b}" for b in pool_targets))
        out.append("")
    for row in rows:
        if row.get("kind") == SCRIPT_BANK_ASM:
            _targets, lines = script_bank_rows(row["_meta"])
            out.extend(lines)
            continue
        is_pool = row.get("kind") == TEXT_POOL_ASM
        asset_dir = "$(BUILD_DIR)" if is_pool else "$(SHARED_ASSET_DIR)"
        target = f"{asset_dir}/assets/{row['symbol']}.bin"
        out.append(f"{target}: \\")
        deps = [f"    {dep}" for dep in row["deps"]]
        if is_pool:
            pool_name = Path((row["_meta"].get("source") or {}).get("file", "")).name
            if pool_name:
                deps.append(f"    $(wildcard assets/text/*/{pool_name})")
        # baris dependensi terakhir tanpa `\\`, kalau tidak recipe ikut
        # tersambung ke daftar prasyarat.
        out.append(" \\\n".join(deps))
        out.append(f"\t@echo \"ASSET $@\"")
        lang_arg = " --lang $(TEXT_LANG)" if row.get("kind") == TEXT_POOL_ASM else ""
        out.append(f"\t@python3 tools/assets/{row['tool']} encode "
                   f"--json {row['json']}{lang_arg} --out $@")
        out.append("")
    return "\n".join(out).rstrip("\n") + "\n"


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true",
                    help="exit 1 bila gfx_rules.mk basi")
    args = ap.parse_args(argv)
    rows = collect()
    text = render(rows)
    if args.check:
        if not OUT.exists() or OUT.read_text() != text:
            print(f"BASI: {OUT.name} — jalankan python3 tools/assets/gfx_rules.py",
                  file=sys.stderr)
            return 1
        return 0
    OUT.write_text(text)
    per_script = sum(1 for row in rows if row.get("kind") == SCRIPT_BANK_ASM)
    print(f"{OUT.name}: {len(rows)} aset rom-exact punya aturan build"
          + (f" (+{per_script} bank per-script di SCRIPT_BINS)" if per_script else ""))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
