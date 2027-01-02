#!/usr/bin/env python3
"""Regresi codec dialog `script_str.py` (Task 1 + Task 6 ekstraksi dialog).

Mengunci kontrak round-trip pada script pilot dari baserom.gba:
entri tabel 1..4 (dari inventory Task 0) harus ter-decode menjadi
teks `.inc` yang memuat dialog aslinya, dan ter-encode kembali
byte-identik dengan slice ROM-nya (termasuk padding align4).

Task 6 menambah kasus bank penuh: encode 1328 `.inc` repo
(`assets/text/scripts/`, jalur metadata `encode_source`) harus
byte-sama dengan slice ROM bank dialog `0x2AC0B0..0x4F90CC`.

Jalankan: python3 -m unittest tools.tests.test_script_str -v
"""
import hashlib
import importlib.util
import struct
import unittest
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location(
    "script_str", REPO / "tools" / "assets" / "script_str.py")
script_str = importlib.util.module_from_spec(spec)
spec.loader.exec_module(script_str)

ROM = (REPO / "baserom.gba").read_bytes()
TABLE_OFF = 0xF89D4


def table_script(index):
    """(offset, blob incl padding) untuk entri tabel ke-`index`."""
    off = struct.unpack_from("<I", ROM, TABLE_OFF + index * 4)[0] - 0x8000000
    length = struct.unpack_from("<I", ROM, off + 4)[0]
    end = off + length
    padded = (end + 3) & ~3
    return off, ROM[off:padded]


class DecodePilot(unittest.TestCase):
    def test_pilot_mentions_nothing_happened(self):
        _off, blob = table_script(3)
        text = script_str.decode_script(blob)
        self.assertIn("Nothing happened.", text)
        # byte kontrol 0x05 di akhir pesan = escape \p yang terbukti
        self.assertIn("\\p", text)

    def test_roundtrip_pilots(self):
        for index in (1, 2, 3, 4):
            _off, blob = table_script(index)
            again = script_str.encode_script(script_str.decode_script(blob))
            self.assertEqual(
                again, blob,
                f"script {index}: encode(decode(blob)) != blob")

    def test_rejects_bad_magic(self):
        _off, blob = table_script(2)
        damaged = bytearray(blob)
        damaged[0:4] = b"XXXX"
        with self.assertRaises(script_str.ScriptError):
            script_str.decode_script(bytes(damaged))

    def test_rejects_unknown_escape(self):
        _off, blob = table_script(2)
        text = script_str.decode_script(blob)
        text = text.replace("\\p", "\\q")
        with self.assertRaises(script_str.ScriptError):
            script_str.encode_script(text)


class BankPenuh(unittest.TestCase):
    """Encode bank repo == slice ROM (pola test_raw_assets: data repo asli)."""

    BANK_META = REPO / "assets" / "text" / "script_bank.meta.json"
    BANK_DIR = REPO / "assets" / "text" / "scripts"
    BANK_START = 0x2AC0B0
    BANK_END = 0x4F90CC

    @classmethod
    def setUpClass(cls):
        if not ROM:
            raise unittest.SkipTest("baserom.gba tidak ada")

    def test_encode_source_bank_sama_slice_rom(self):
        encoded = script_str.encode_source(self.BANK_META)
        expected = ROM[self.BANK_START:self.BANK_END]
        self.assertEqual(len(encoded), len(expected))
        self.assertEqual(hashlib.sha256(encoded).hexdigest(),
                         hashlib.sha256(expected).hexdigest())
        self.assertEqual(encoded, expected)

    def test_verify_bank_match_dan_jumlah_berkas(self):
        charmap = script_str.load_charmap(REPO / "assets" / "text" / "charmap.txt")
        ok, detail = script_str.verify_bank(self.BANK_DIR, ROM, charmap)
        self.assertTrue(ok, detail)
        files = sorted(self.BANK_DIR.glob("script_*.inc"))
        self.assertEqual(len(files), script_str.TABLE_COUNT)
        for path in files:
            # kepala tiap .inc wajib membawa jejak sha256 blob ROM-nya
            head = path.read_text().splitlines()[0]
            self.assertIn("sha256:", head, path.name)

    def test_bank_asm_generated_urutan_dan_isi(self):
        # Task 8: bank.inc/table.inc repo == hasil generate dari ROM,
        # urut 1..1328, entri tabel 0 null, dan label cocok per-script.
        bank_text, table_text = script_str.bank_asm(ROM)
        repo_bank = (REPO / "assets" / "text" / "asm" / "bank.inc").read_text()
        repo_table = (REPO / "assets" / "text" / "asm" / "table.inc").read_text()
        self.assertEqual(repo_bank, bank_text)
        self.assertEqual(repo_table, table_text)
        expected_syms = [f"gScript{i:04d}" for i in range(1, script_str.TABLE_COUNT + 1)]
        globals_ = [ln.split()[1] for ln in bank_text.splitlines()
                    if ln.strip().startswith(".global gScript")]
        self.assertEqual(globals_, expected_syms)
        words = [ln.split()[-1] for ln in table_text.splitlines() if ".word" in ln]
        self.assertEqual(words[0], "0")
        self.assertEqual(words[1:], expected_syms)


class PoolT2(unittest.TestCase):
    """T2: pool_new_game.inc (kind text_pool) == slice ROM 0xE8620..0xE95CC."""

    META = REPO / "assets" / "text" / "pool_new_game.meta.json"
    INC = REPO / "assets" / "text" / "pool_new_game.inc"
    START, END = 0xE8620, 0xE95CC

    @classmethod
    def setUpClass(cls):
        if not ROM:
            raise unittest.SkipTest("baserom.gba tidak ada")

    def test_encode_pool_sama_slice_rom(self):
        encoded = script_str.encode_source(self.META)
        expected = ROM[self.START:self.END]
        self.assertEqual(encoded, expected)

    def test_decode_pool_roundtrip_dan_asm(self):
        import json
        meta = json.loads(self.META.read_text())
        charmap = script_str.load_charmap(REPO / "assets" / "text" / "charmap.txt")
        again = script_str.decode_pool(ROM, meta, charmap)
        self.assertEqual(again, self.INC.read_text())
        repo_asm = (REPO / "assets" / "text" / "asm" / "pool_new_game.inc").read_text()
        self.assertEqual(repo_asm, script_str.pool_asm(meta))
        syms = [b.get("symbol") for b in meta["source"]["blobs"]
                if b.get("symbol")]
        globals_ = [ln.split()[1] for ln in repo_asm.splitlines()
                    if ln.strip().startswith(".global ")]
        self.assertEqual(globals_, syms)



class PoolT1T3(unittest.TestCase):
    """T1/T3: pool teks data_080F9EB8 / data_080F0348 == slice ROM."""

    CASES = (
        ("pool_080f9eb8", 0xF9EAC, 0x13ABB4),
        ("pool_080f0348", 0xF04E4, 0xF1A80),
    )

    @classmethod
    def setUpClass(cls):
        if not ROM:
            raise unittest.SkipTest("baserom.gba tidak ada")

    def test_encode_pool_sama_slice_rom(self):
        for base, start, end in self.CASES:
            with self.subTest(pool=base):
                meta = REPO / "assets" / "text" / f"{base}.meta.json"
                encoded = script_str.encode_source(meta)
                self.assertEqual(encoded, ROM[start:end])

    def test_decode_pool_roundtrip_dan_asm(self):
        import json
        charmap = script_str.load_charmap(REPO / "assets" / "text" / "charmap.txt")
        for base, _start, _end in self.CASES:
            with self.subTest(pool=base):
                meta_path = REPO / "assets" / "text" / f"{base}.meta.json"
                meta = json.loads(meta_path.read_text())
                again = script_str.decode_pool(ROM, meta, charmap)
                self.assertEqual(
                    again,
                    (REPO / "assets" / "text" / f"{base}.inc").read_text())
                repo_asm = (REPO / "assets" / "text" / "asm" / f"{base}.inc").read_text()
                self.assertEqual(repo_asm, script_str.pool_asm(meta))
                syms = [b.get("symbol") for b in meta["source"]["blobs"]
                        if b.get("symbol")]
                globals_ = [ln.split()[1] for ln in repo_asm.splitlines()
                            if ln.strip().startswith(".global ")]
                self.assertEqual(globals_, syms)



class ModProfile(unittest.TestCase):
    """Task 9: script lebih panjang/pendek dipisah ke relokasi mod."""

    def test_dua_script_relokasi(self):
        import json, shutil, tempfile
        import pathlib
        if not ROM:
            self.skipTest("baserom.gba tidak ada")
        charmap = script_str.load_charmap(REPO / "assets" / "text" / "charmap.txt")
        with tempfile.TemporaryDirectory() as td:
            root = pathlib.Path(td)
            src = root / "assets" / "text" / "scripts"
            shutil.copytree(REPO / "assets" / "text" / "scripts", src)
            (src / "script_0002.inc").write_text(
                (src / "script_0002.inc").read_text().replace(
                    "The sickness is gone!", "The sickness has completely gone!"))
            (src / "script_0003.inc").write_text(
                (src / "script_0003.inc").read_text().replace(
                    "Nothing happened.", "Nope."))
            out = root / "asm"
            old_repo = script_str.REPO
            script_str.REPO = root
            try:
                changed = script_str.gen_mod_asm(
                    ROM, charmap, out, "build-mod")
            finally:
                script_str.REPO = old_repo
            self.assertEqual(sorted(changed), [(2, "reloc"), (3, "reloc")])
            table = (out / "mod_table.inc").read_text()
            reloc = (out / "mod_reloc.inc").read_text()
            bank = (out / "mod_bank.inc").read_text()
            for idx in (2, 3):
                self.assertIn(f".word gScriptReloc{idx:04d}", table)
                self.assertIn(
                    f'.incbin "build-mod/assets/script_{idx:04d}.bin"',
                    reloc)
            self.assertIn('.incbin "baserom.gba", 0x2AC154, 0x54', bank)



class OverlayBahasa(unittest.TestCase):
    def test_overlay_id_dan_fallback_en(self):
        id_path = script_str.script_source_path(2, "id")
        if not (REPO / "assets" / "text" / "id" / "scripts" / "script_0002.inc").exists():
            self.skipTest("overlay id belum ada")
        self.assertEqual(id_path.name, "script_0002.inc")
        self.assertIn("assets/text/id/scripts", id_path.as_posix())
        self.assertIn("Sudah sembuh!", id_path.read_text())
        en_path = script_str.script_source_path(9999, "id")
        self.assertIn("assets/text/scripts", en_path.as_posix())

    def test_encode_id_dan_en_berbeda_dan_deterministik(self):
        """Bin per-script mengikuti overlay bahasa; balik ke en mengembalikan byte en."""
        if not (REPO / "assets" / "text" / "id" / "scripts" / "script_0001.inc").exists():
            self.skipTest("overlay id belum ada")
        charmap = script_str.load_charmap(REPO / "assets" / "text" / "charmap.txt")
        def enc(lang):
            return script_str.encode_script(
                script_str.script_source_path(1, lang).read_text(), charmap)
        en1 = enc("en")
        id1 = enc("id")
        self.assertNotEqual(en1, id1)
        self.assertEqual(enc("en"), en1)
        self.assertEqual(enc("id"), id1)


class ModOverlayBahasa(unittest.TestCase):
    """gen_mod_asm: overlay bahasa + relokasi (beda panjang) + in-place."""

    @classmethod
    def setUpClass(cls):
        import shutil, tempfile
        if not ROM:
            raise unittest.SkipTest("baserom.gba tidak ada")
        cls._tmp = tempfile.TemporaryDirectory()
        cls.root = Path(cls._tmp.name)
        src = cls.root / "assets" / "text" / "scripts"
        shutil.copytree(REPO / "assets" / "text" / "scripts", src)
        overlay = cls.root / "assets" / "text" / "id" / "scripts"
        overlay.mkdir(parents=True)
        s2 = (src / "script_0002.inc").read_text()
        assert "The sickness is gone!" in s2
        (overlay / "script_0002.inc").write_text(
            s2.replace("The sickness is gone!",
                       "The sickness has completely gone!"))
        s3 = (src / "script_0003.inc").read_text()
        assert "Nothing happened." in s3
        (overlay / "script_0003.inc").write_text(
            s3.replace("Nothing happened.", "Nothing occurred."))
        cls.charmap = script_str.load_charmap(
            REPO / "assets" / "text" / "charmap.txt")

    @classmethod
    def tearDownClass(cls):
        cls._tmp.cleanup()

    def _gen(self, lang):
        old_repo = script_str.REPO
        script_str.REPO = self.root
        try:
            out = self.root / "asm" / (lang or "en")
            changed = script_str.gen_mod_asm(
                ROM, self.charmap, out, "build-mod", lang)
        finally:
            script_str.REPO = old_repo
        return changed, out

    def test_overlay_relokasi_dan_inplace(self):
        changed, out = self._gen("id")
        self.assertEqual(sorted(changed), [(2, "reloc"), (3, "in-place")])
        table = (out / "mod_table.inc").read_text()
        reloc = (out / "mod_reloc.inc").read_text()
        bank = (out / "mod_bank.inc").read_text()
        self.assertIn(".word gScriptReloc0002", table)
        self.assertNotIn(".word gScriptReloc0003", table)
        self.assertIn(".word gScript0003", table)
        self.assertIn('build-mod/assets/script_0002.bin', reloc)
        self.assertNotIn('script_0003.bin', reloc)
        self.assertIn('build-mod/assets/script_0003.bin', bank)
        self.assertIn('.incbin "baserom.gba", 0x2AC154, 0x54', bank)

    def test_en_mengabaikan_overlay_id(self):
        changed, out = self._gen("en")
        self.assertEqual(changed, [])
        table = (out / "mod_table.inc").read_text()
        self.assertIn(".word gScript0002", table)
        self.assertIn(".word gScript0003", table)
        reloc = (out / "mod_reloc.inc").read_text()
        self.assertNotIn("gScriptReloc", reloc)

    def test_fallback_script_tanpa_overlay(self):
        _changed, out = self._gen("id")
        table = (out / "mod_table.inc").read_text()
        self.assertIn(".word gScript0001", table)
        self.assertNotIn("gScriptReloc0001", table)


if __name__ == "__main__":
    unittest.main()


