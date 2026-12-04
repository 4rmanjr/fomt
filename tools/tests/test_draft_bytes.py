"""Regresi tools/scripts/draft_bytes.py (draf byte-faithful POLA-DIFF §139)."""

import sys
import unittest
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO))

from tools.scripts.draft_bytes import PER_LINE, render, rom_word_target  # noqa: E402


class RenderTest(unittest.TestCase):
    def test_naked_dan_byte_per_baris(self):
        data = bytes(range(1, 41))          # 40 byte = 2 x 16 + 8
        text = render("sub_08001234", 0x08001234, data)
        self.assertIn("__attribute__((naked)) void sub_08001234(void)", text)
        self.assertIn("0x08001234", text)
        self.assertIn('syntax unified', text)
        byte_lines = [l for l in text.splitlines() if '".byte ' in l]
        self.assertEqual(len(byte_lines), 3)
        self.assertEqual(byte_lines[0].count("0x"), PER_LINE)
        self.assertEqual(byte_lines[-1].count("0x"), 8)

    def test_note_parkir_dipotong_satu_baris(self):
        text = render("f", 0x08000000, b"\x00\x00", "PARKIR §119: baris satu\nbaris dua")
        self.assertIn("// parkir: PARKIR §119: baris satu", text)
        self.assertNotIn("baris dua", text)


class SigParamsTest(unittest.TestCase):
    def test_sig_dan_params_dipakai(self):
        txt = render("f", 0x08000000, b"\x01\x02\x03\x04",
                        sig="s32", params="s32 arg0")
        self.assertIn("naked)) s32 f(s32 arg0)", txt)

    def test_default_void_void(self):
        txt = render("f", 0x08000000, b"\x01\x02")
        self.assertIn("naked)) void f(void)", txt)


class RelocEmissionTest(unittest.TestCase):
    """Emisi relokasi: cabang 2 byte dan kata ABS32/label lokal."""

    def test_branch2_dua_byte_dengan_mnemonic_dari_opcode(self):
        # Thumb Bcc: byte0 = imm8, byte1 = 0xD0|cond (little-endian).
        # `01 D1` = bne .+1 (cond 1), `F3 D5` = bpl .+3 (cond 5).
        data = bytes([0x00, 0xBF, 0x01, 0xD1, 0x70, 0x47])
        relocs = [(2, "branch2", "target_fn", False)]
        txt = render("f", 0x08000000, data, relocs=relocs)
        self.assertIn('"bne target_fn\\n"', txt)
        # dua byte setelah cabang tetap dirender apa adanya
        self.assertIn('".byte 0x70, 0x47\\n"', txt)
        # tidak ada sisa kata 4 byte pengganti cabang
        self.assertNotIn(".4byte target_fn", txt)

    def test_branch2_kondisi_dibaca_dari_byte_kedua(self):
        # Regresi: decoding byte0 membuat `bpl` (cond 5) teremit `blo` (cond 3).
        data = bytes([0xF3, 0xD5, 0x70, 0x47])
        txt = render("f", 0x08000000, data, relocs=[(0, "branch2", "__divsi3", False)])
        self.assertIn('"bpl __divsi3\\n"', txt)
        self.assertNotIn('"blo __divsi3', txt)

    def test_absL_label_lokal_di_offset_target(self):
        data = bytes(8)
        relocs = [(0, "absL", "", 4)]
        txt = render("f", 0x08000100, data, relocs=relocs)
        self.assertIn('".4byte .L08000104\\n"', txt)
        self.assertIn('".L08000104:\\n"', txt)

    def test_rom_word_target_membaca_addend_dari_byte_rom(self):
        data = bytes(8) + bytes([0x04, 0x01, 0x00, 0x08]) + bytes(4)
        self.assertEqual(rom_word_target(data, 8), 0x08000104)

    def test_rom_word_target_menolak_kata_terpotong(self):
        with self.assertRaises(ValueError):
            rom_word_target(b"\x00\x01", 0)


if __name__ == "__main__":
    unittest.main()
