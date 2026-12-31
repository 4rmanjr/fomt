# Tracker ekstraksi teks EN dari asm (.incbin ROM -> source teks)

Dokumen hidup untuk jalur **ekstraksi EN** proyek dialog FOMT.
Arah: mengikuti pola pokeemerald-expansion — `.inc` + `charmap.txt`
+ encoder Python (`tools/assets/script_str.py`), profil `match`
(byte-exact, `make compare` hakimnya).

Lingkup tracker ini **hanya ekstraksi EN**. Terjemahan EN ke ID dan
profil `mod` (panjang teks berubah) adalah pekerjaan lain:
`docs/superpowers/plans/2026-12-31-dialog-extraction.md` Task 9-11.
Jangan campurkan keduanya di satu sesi.

**Cara memakai tracker ini:** sebelum mulai menyentuh permukaan
teks apa pun, buka berkas ini, kerjakan satu baris checklist,
centang + tulis bukti (perintah + hasil) di sel buktinya. Angka
populasi di bawah adalah snapshot sesi pembukanya — ambil angka
segar dengan perintah di berkas pemiliknya, jangan percaya angka
di sini sebagai klaim hidup.

## Ringkasan progres

| Permukaan | Status | Bukti (output sesi, bukan klaim) |
|---|---|---|
| Bank dialog RIFF/SCR — 1.328 script / 8.368 string | SELESAI (Task 0-8) | verify --bank MATCH 2.412.572 B; make compare OK; assets-check 285/285 |
| Teks di src/ yang sudah C (musim/hari dsb.) | SELESAI (bukan asm) | definisi char-array di src/code_0800E2E4.cc |
| T1 data_080F9EB8 — teks kontes anjing, nama, UI | SELESAI | decode-pool MATCH 265480 B; aset 288/288; make compare OK |
| T2 data_080E8610 (pool new-game/save) | SELESAI | decode-pool MATCH 4012 B; assets-check 286/286; make compare OK |
| T3 data_080F0348 — menu/musim (sisa di luar src/) | SELESAI | decode-pool MATCH 5532 B; aset 288/288; make compare OK |
| T4 data_080F1A80 selain tabel — tabel jadwal biner | BUKAN TEKS (skip) | 0 string manusia; 31/31 simbol sudah di src/ |
| T5 gap pra-bank data_0813B288 | BUKAN DIALOG (skip) | domain aset lain, bukan teks |

## Permukaan yang sudah selesai

### Bank dialog RIFF/SCR (0x2AC0B0..0x4F90CC) — SELESAI

- [x] Codec `script_str.py` (decode/encode/verify single + bank) + `assets/text/charmap.txt`
- [x] 1.328 berkas `assets/text/scripts/script_%04d.inc` (hasil mesin, jangan edit tangan)
- [x] Manifest `script_bank` rom-exact (`assets/text/script_bank.meta.json`)
- [x] Build per-script `SCRIPT_BINS` (Task 8) + `assets/text/asm/{bank,table}.inc` hasil generate
- [x] Tabel `gUnk_080F89D4` = daftar `.word` ke label `gScript<idx>` (entri 0 null)
- [x] Chunk `CODE`/`JUMP` tetap hex verbatim di kepala `.inc` — by design rencana, **bukan** sisa hutang ekstraksi teks. Decode bytecode adalah pekerjaan lain, di luar tracker ini.
- Bukti: `python3 tools/assets/script_str.py verify --bank assets/text/scripts --charmap assets/text/charmap.txt --rom baserom.gba` → `status=MATCH`; `make compare` → `fomt.gba: OK`.

### Teks yang sejak awal sudah di src/ — SELESAI (bukan permukaan asm)

- [x] `gUnk_080F04EE` / `gUnk_080F050F` (musim, hari) — definisi char-array C di `src/code_0800E2E4.cc`. Tetap di `src/`, tidak dipindah ke `.inc`.

## T1 — asm/data/data_080F9EB8.s: teks kontes anjing + nama + UI — SELESAI

Teladan terdekat bank dialog: teks diawali `0x0C`, baris `0x0D 0x0A`,
akhir pesan `0x05` (mis. `gUnk_080FA3C0` penjelasan frisbee,
`gUnk_080F9F7C` daftar nama anjing). Pembaca: `.4byte` di
`src/code_0803EE94.cc`, `src/new_game.cc`, `src/code_0803A8A4.cc`.

- [x] Bedakan per-blob: 852 blob dipecah per NUL menjadi 1.357 subblob
  (774 segment teks `.string`, sisanya `@ hex:` verbatim untuk byte
  biner/struct)
- [x] Pemakai blob teks terbukti lewat `.4byte` di `src/code_0803EE94.cc`
  (`gUnk_080FA3C0`, `gUnk_080F9F7C`) dan `src/new_game.cc`; definisi C
  yang sudah ada di `src/` tidak disentuh
- [x] Framing dirender oleh renderer yang sama dengan T2
  (`func_080ADD78`, `CODE`/`JUMP` tetap hex verbatim; `0x05`/`0x0C`
  hanya escape round-trip)
- [x] Encode lewat pola `text_pool` yang sama: `assets/text/pool_080f9eb8.inc`
  + charmap + encoder `script_str.py`; fragmen asm
  `assets/text/asm/pool_080f9eb8.inc`
- [x] Terdaftar di manifest sebagai `text_pool` (`text/pool_080f9eb8`)
  rom-exact; `asm/data/data_080F9EB8.s` kini `.include` fragmen generate
- [x] `make assets-check` 288/288 + `make compare` HIJAU (`fomt.gba: OK`)
- Bukti: `decode-pool MATCH 265480 B sha256 00e90add...`; `unittest
  test_script_str` 11 test OK; `make compare` -> `fomt.gba: OK`.

## T2 — asm/data/data_080E8610.s: nama item + label UI — SELESAI

Permukaan terkecil, cocok jadi pilot pola baru sebelum T1. 47
simbol: 31 teks ASCII penuh, 8 campuran, 8 biner; 6 simbol sudah
di src/. Isinya antara lain nama item (Blessed Hoe, Broken Tool)
dan label UI (Data 1, Buttons).

- [x] Klasifikasi per-blob seperti T1 (teks murni / campuran / biner)
- [x] Buktikan pemakai tiap blob teks; simbol yang sudah di src/ dibiarkan
- [x] Buktikan framing renderer-nya sebelum memberi nama escape apa pun
- [x] Encode dengan pola `.inc` + charmap + encoder yang sama
- [x] Manifest rom-exact + gfx_rules.mk regenerate
- [x] `make assets-check` + `make compare` hijau, lalu commit terpisah
- Bukti: klasifikasi 48 blob (41 text/campuran dipecah per NUL,
  7 biner penuh: 8704 tabel pointer, 89B6 char-map, 8CC4/8D04/
  8D0C/8D14/93F8 struct field.cc); pemakai src/new_game.cc
  `.4byte` + asm/new_game.s func_08003EEC -> func_08050DC8 ->
  func_08050424 -> func_080ADD5C/74 -> renderer func_080ADD78
  (case 0 = NUL akhir, 5 = virtual +0x10, 10/12/13 = +0x14/+0x18,
  \x05/\x0D/\x0A hanya escape round-trip); decode-pool MATCH
  4012 B sha256 7976d6b6...; aset 286/286 rom-exact;
  `make compare` HIJAU (fomt.gba: OK); tes PoolT2 hijau.

## T3 — asm/data/data_080F0348.s: menu/musim (sisa) — SELESAI

85 blob: 31 subblob teks (210 `.string`) dan sisanya segmen `@ hex:`
verbatim. 17 simbol yang sudah punya definisi C di `src/` tetap
didefinisikan di sana; byte asm-nya tetap byte-identik.

- [x] Klasifikasi per-blob; 101 subblob setelah dipecah per NUL; 17
  simbol yang sudah didefinisikan `src/` tidak dihapus/diubah di C
- [x] Pemakai terbukti dari `.4byte` di `src/game_state.cc`
  (`gUnk_080F058C`, `gUnk_080F0654`) dan `src/code_0800E2E4.cc` untuk
  musim/hari
- [x] Framing memakai escape round-trip yang sama (`0x05`/`0x0C`/`0x0D
  0x0A`) dan sudah dibuktikan renderer T2/T1
- [x] Encode pola `text_pool` + manifest rom-exact
  (`assets/text/pool_080f0348.inc`, meta `text/pool_080f0348`)
- [x] `make assets-check` 288/288 + `make compare` HIJAU (`fomt.gba: OK`)
- Bukti: `decode-pool MATCH 5532 B sha256 3a8ff328...`; `unittest
  test_script_str` 11 test OK; `make compare` -> `fomt.gba: OK`.

## Bukan teks / di luar lingkup — jangan dikerjakan sebagai ekstraksi teks

- [x] **T4 data_080F1A80 selain tabel dialog**: 31 simbol, 0 string manusia, semuanya sudah didefinisikan di src/ (tabel jadwal biner). .incbin baserom di sini bukan hutang teks.
- [x] **T5 gap pra-bank** 0x13B288..0x2AC0B0 di data_0813B288.s: satu-satunya .incbin baserom tersisa di berkas bank dialog; isinya domain aset lain, bukan dialog.
- [x] **Chunk CODE/JUMP bank dialog**: bytecode, tetap hex verbatim by design (rencana Task 0-8). Bukan sisa ekstraksi teks.
- [x] **String literal C di src/** (mis. pesan error di kode yang sudah MATCH): sudah source C, bukan .incbin asm. Di luar tracker ini.
- [x] **asm/code_iwram.s, asm/vtables.s**: .incbin baserom di sana adalah kode IWRAM dan vtable, bukan teks.

## Aturan pengerjaan setiap permukaan

1. **Satu permukaan per commit**, gerbangnya `make compare` (+ `make assets-check` bila aset baru) — merah berarti permukaan itu dibatalkan/ditunda, catat alasannya di barisnya, jangan diteruskan diam-diam.
2. **Bentuk hasil akhir selalu pola yang sama**: source `.inc` + `charmap.txt` bersama + encoder Python, terdaftar di manifest rom-exact. Jangan bentuk baru (JSON bank, C string raksasa) untuk teks yang dibaca renderer sebagai pool string.
3. **Framing dibuktikan dari pembacanya** (src/asm yang membaca blob), bukan dari distribusi byte. Escape hanya boleh diberi nama semantik setelah ada bukti call site.
4. **Simbol yang sudah didefinisikan di src/ tidak disentuh** dari sisi asm — definisi C-nya yang menang.
5. **Profil match saja di tracker ini.** Teks yang mengubah panjang = wilayah profil mod (Task 9-11 di rencana), bukan tracker ini. Bila sebuah permukaan ternyata butuh relokasi, berhenti dan catat — jangan diam-diam masuk jalur mod.

## Rujukan

- Rencana ekstraksi dialog: docs/superpowers/plans/2026-12-31-dialog-extraction.md
- Inventaris bank dialog: docs/decomp/DIALOG-INVENTARIS.md
- Panduan edit dialog: docs/decomp/ARSITEKTUR-ASET.md §7.1
- Katalog tool: docs/ops/TOOLS.md (entri script_str.py)
