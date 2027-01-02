#!/usr/bin/env python3
"""Regresi PROFIL=mod + LANG: build mandiri, stamp bahasa, scoping match.

- `pool_reloc.py` memakai overlay sesuai `--lang` dan menolak bahasa yang
  tidak punya overlay pool.
- `make PROFILE=mod LANG=id` dengan BUILD_DIR sementara membangun bin bahasa
  dari overlay; peralihan ke `en` lalu kembali `id` mengubah bin dan
  mengembalikannya byte-identik.
- `LANG=id` pada `PROFILE=match` tidak bocor: bin tetap EN.
- Aturan Makefile mengunci wiring stamp bahasa, target bergrup gen-mod-asm,
  dan folder aset bersama untuk build mandiri.
"""
import importlib.util
import os
import shutil
import struct
import subprocess
import tempfile
import unittest
from contextlib import redirect_stderr, redirect_stdout
from io import StringIO
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]


def _load(name, path):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


pool_reloc = _load("pool_reloc", REPO / "tools" / "assets" / "pool_reloc.py")


def _write_pool_repo(root, lang_overlay=None, lang_dir=None):
    """Repo palsu: satu pool EN + overlay id opsional."""
    text_dir = root / "assets" / "text"
    text_dir.mkdir(parents=True, exist_ok=True)
    shutil.copy(REPO / "assets" / "text" / "charmap.txt",
                text_dir / "charmap.txt")
    (text_dir / "pool_demo.inc").write_text(
        "@ blob gDemo off=0x100 size=7\n"
        'gDemo::\n'
        '\t.string "Hi"\n'
        '\t.string "Bye"\n')
    if lang_overlay is not None:
        target = text_dir / (lang_dir or "id")
        target.mkdir(parents=True, exist_ok=True)
        (target / "pool_demo.inc").write_text(
            f"@ blob gDemo off=0x100 size={lang_overlay}\n"
            'gDemo::\n'
            '\t.string "Halo"\n'
            '\t.string "Bye"\n')


def _run_pool_reloc(repo_root, rom, lang):
    old_repo = pool_reloc.REPO
    pool_reloc.REPO = repo_root
    out, err = StringIO(), StringIO()
    try:
        with redirect_stdout(out), redirect_stderr(err):
            code = pool_reloc.main(["--rom", str(rom), "--lang", lang])
    finally:
        pool_reloc.REPO = old_repo
    return code, out.getvalue() + err.getvalue()


class PoolReloc(unittest.TestCase):
    def setUp(self):
        self._tmp = tempfile.TemporaryDirectory()
        self.root = Path(self._tmp.name)
        self.addCleanup(self._tmp.cleanup)

    def _rom(self):
        rom = self.root / "demo.gba"
        data = bytearray(0x200)
        struct.pack_into("<I", data, 0x80, 0x08000100)  # string 1 tetap
        struct.pack_into("<I", data, 0x88, 0x08000103)  # string 2 bergeser
        rom.write_bytes(data)
        return rom

    def test_lang_id_memakai_overlay_id(self):
        _write_pool_repo(self.root, lang_overlay=9)
        rom = self._rom()
        code, output = _run_pool_reloc(self.root, rom, "id")
        self.assertEqual(code, 0, output)
        data = rom.read_bytes()
        self.assertEqual(struct.unpack_from("<I", data, 0x80)[0], 0x08000100)
        self.assertEqual(struct.unpack_from("<I", data, 0x88)[0], 0x08000105)
        self.assertIn("1 pointer", output)

    def test_lang_en_tidak_mengubah_rom(self):
        _write_pool_repo(self.root, lang_overlay=9)
        rom = self._rom()
        before = rom.read_bytes()
        code, output = _run_pool_reloc(self.root, rom, "en")
        self.assertEqual(code, 0, output)
        self.assertEqual(rom.read_bytes(), before)

    def test_overlay_lang_lain_dipakai_bukan_id(self):
        # overlay `jp` ada, overlay `id` juga ada; --lang jp wajib pakai jp.
        _write_pool_repo(self.root, lang_overlay=9)
        jp = self.root / "assets" / "text" / "jp"
        jp.mkdir(parents=True)
        (jp / "pool_demo.inc").write_text(
            "@ blob gDemo off=0x100 size=8\n"
            'gDemo::\n'
            '\t.string "Hey"\n'
            '\t.string "Bye"\n')
        rom = self._rom()
        code, output = _run_pool_reloc(self.root, rom, "jp")
        self.assertEqual(code, 0, output)
        data = rom.read_bytes()
        self.assertEqual(struct.unpack_from("<I", data, 0x88)[0], 0x08000104)

    def test_bahasa_tak_didukung_ditolak(self):
        _write_pool_repo(self.root, lang_overlay=9)
        rom = self._rom()
        before = rom.read_bytes()
        for lang in ("xx", "id2", "../id"):
            with self.subTest(lang=lang):
                with self.assertRaises(SystemExit) as ctx:
                    _run_pool_reloc(self.root, rom, lang)
                msg = str(ctx.exception).lower()
                self.assertTrue("tidak didukung" in msg or "tidak valid" in msg,
                                msg)
                self.assertEqual(rom.read_bytes(), before)
        # direktori ada tapi tanpa overlay pool juga ditolak
        empty = self.root / "assets" / "text" / "yy"
        empty.mkdir(parents=True)
        with self.assertRaises(SystemExit):
            _run_pool_reloc(self.root, rom, "yy")

    def test_relocation_map_lang_eksplisit(self):
        _write_pool_repo(self.root, lang_overlay=9)
        old_repo = pool_reloc.REPO
        pool_reloc.REPO = self.root
        try:
            charmap = _load("script_str_tmp",
                            REPO / "tools" / "assets" / "script_str.py").load_charmap(
                self.root / "assets" / "text" / "charmap.txt")
            mapping = pool_reloc.relocation_map(charmap, "id")
            self.assertEqual(mapping, {0x08000103: 0x08000105})
            self.assertEqual(pool_reloc.relocation_map(charmap, "en"), {})
        finally:
            pool_reloc.REPO = old_repo


class MakeLangSwitch(unittest.TestCase):
    """Jalankan Makefile asli untuk satu bin script di BUILD_DIR sementara."""

    def setUp(self):
        self._tmp = tempfile.TemporaryDirectory()
        self.build = Path(self._tmp.name)
        self.addCleanup(self._tmp.cleanup)

    def _make(self, lang, profile):
        target = self.build / "assets" / "script_0001.bin"
        env = os.environ.copy()
        proc = subprocess.run(
            ["make", "--no-print-directory", "-s",
             f"PROFILE={profile}", f"LANG={lang}",
             f"BUILD_DIR={self.build}", "FOMT_NO_DEPS=1", str(target)],
            cwd=REPO, env=env, text=True, capture_output=True)
        self.assertEqual(proc.returncode, 0, proc.stdout + proc.stderr)
        return target.read_bytes()

    def test_switch_id_en_id_mengubah_dan_mengembalikan_bin(self):
        if not (REPO / "assets" / "text" / "id" / "scripts" /
                "script_0001.inc").exists():
            self.skipTest("overlay id belum ada")
        id1 = self._make("id", "mod")
        self.assertEqual((self.build / ".lang").read_text().strip(), "id")
        en = self._make("en", "mod")
        self.assertEqual((self.build / ".lang").read_text().strip(), "en")
        self.assertNotEqual(id1, en)
        id2 = self._make("id", "mod")
        self.assertEqual(id2, id1)
        self.assertEqual((self.build / ".lang").read_text().strip(), "id")

    def test_match_tidak_terbawa_lang(self):
        if not (REPO / "assets" / "text" / "id" / "scripts" /
                "script_0001.inc").exists():
            self.skipTest("overlay id belum ada")
        en_mod = self._make("en", "mod")
        match_id = self._make("id", "match")
        self.assertEqual(match_id, en_mod)
        self.assertEqual((self.build / ".lang").read_text().strip(), "en")


class MakefileWiring(unittest.TestCase):
    def test_aturan_build_mod(self):
        text = (REPO / "Makefile").read_text()
        self.assertIn("SHARED_ASSET_DIR := build", text)
        self.assertIn("$(SCRIPT_BINS) $(TEXT_POOL_BINS): $(LANG_STAMP)", text)
        self.assertRegex(text, r"\$\(MOD_ASM_FILES\)\s*&:")
        self.assertIn("LANG_STAMP := $(BUILD_DIR)/.lang", text)
        # TEXT_LANG dari LANG hanya di dalam cabang PROFILE=mod
        block = text.split("TEXT_LANG := en", 1)[1].split("\n\n", 1)[0]
        self.assertIn("ifeq ($(PROFILE),mod)", block)
        self.assertIn("TEXT_LANG := $(LANG)", block)


if __name__ == "__main__":
    unittest.main()
