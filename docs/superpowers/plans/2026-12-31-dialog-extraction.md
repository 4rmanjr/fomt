# Ekstraksi Dialog (Script STR) ke Source yang Bisa Diedit — Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use subagent-driven-development (recommended) or executing-plans to implement this plan task-by-task. Steps use checkbox syntax for tracking.

**Goal:** Dialog game bisa dibaca dan diubah sebagai teks (bukan `.incbin` asm), dengan `make compare` **wajib HIJAU** di setiap langkah.

**Status (diverifikasi ulang 2027-01-02):** Task 0–8 dan Verifikasi akhir SELESAI — bukti di riwayat commit (`64ca9fc1` Task 0 sampai `ec36b2ba` Task 8), `script_str.py verify --bank` MATCH, dan `make gate` hijau. Task 9–11 SELESAI (profil `mod`). Sisa di luar rencana ini: QA in-game penuh, dilacak di `docs/decomp/TERJEMAHAN-ID.md`.

**Architecture:** Ikuti pola aset `rom-exact` yang sudah terbukti untuk graphics di `ARSITEKTUR-ASET.md` §3–§6: decode byte ROM → source `.inc` + `charmap.txt` (pola pokeemerald-expansion) → encoder deterministik → `build/assets/<symbol>.bin` → `.incbin` menunjuk hasil generate. Simbol, offset, ukuran, dan urutan byte tidak berubah di profil `match`; hanya representasi source-nya yang berubah.

**Tech Stack:** Python 3 (`tools/assets/`), `.inc` + `charmap.txt` (`assets/text/`), GNU as/ld (`fomt.lds`), `make compare` (SHA1 vs `baserom.gba`).

---

## Fakta fondasi (terverifikasi di repo, sesi 2026-12-31)

- Dialog **bukan** string lepas. `src/script_engine.cc:30-86` (`AScriptEngine::Load`) membaca script `RIFF`/`SCR ` berisi chunk `CODE`, `STR `, `JUMP`; chunk `STR ` = `u32 string_count` + tabel offset `u32×count` + pool string null-terminated. `GetString(id)` (`script_engine.cc:606`) mengembalikan `string_pool + string_offset_table[id]`.
- Tabel script `gUnk_080F89D4` (`.global ... @ script table`, `asm/data/data_080F1A80.s:133`, ukuran `0x14C4` = 1329 entri `u32`): entri `[0]` = 0, sisanya 1328 pointer absolut `0x08000000+offset` ke script RIFF, terurut naik dari `0x2AC0B0` sampai `0x4F90A4`.
- Script-script itu tinggal **di dalam blob tanpa nama** di awal `asm/data/data_0813B288.s`: `.incbin "baserom.gba", 0x13B288, (0x4F90CC - 0x13B288)`. Jadi yang terlihat "masih asm" ada dua lapis: (1) blob raksasa tanpa simbol ini, (2) tabel pointer di `data_080F1A80.s`.
- Total string pada sampel awal: ±8368. Sampel terbaca: entri tabel `[2]` (`0x2AC1A8`) → "Nothing happened." diikuti byte `0x05`; `[3]` → "The sickness is gone!" diikuti `0x05`.
- Encoding teks: renderer `func_080D0D28`/`func_080D0CD4` memakai kode dua byte (lead `0x81–0x9F`, `0xE0–0xEA`; indeks `189*lead + (trail-0x40)`) — sama seperti yang sudah dipecahkan `glyph_index.py`/`glyph_font.py` (`gUnk_084FA7A0`, `gUnk_08523290`, status `rom-exact`). Byte kontrol yang sering muncul di pool: `0x0D 0x0A`, `0x05`, `0x0C`, `0xFF`, `0x09`.
- Preseden pola yang ditiru persis: `tools/assets/glyph_index.py` (codec tabel s16, `decode`/`encode`/`verify`), `tools/assets/table.py` (segmen menutup seluruh `rom.size` tanpa celah), `tools/assets/asset_manifest.py` (`ENCODERS` registry + `ASSET_DIRS`), `tools/assets/gfx_rules.py` (generate `gfx_rules.mk`), `tools/assets/asset_verify.py` (hash slice ROM == hash encoder), `Makefile:211` (`data_0813B288.o` bergantung pada `$(ASSET_BINS)`), `fomt.lds:191-202` (urutan `.rodata` data).
- Gerbang repo: `make compare` (SHA1), `make assets-check` (rules+manifest+verify), `make test-tools`, `check_docs.py` (termasuk **gate katalog tool**: setiap `tools/**/*.py` milik repo wajib disebut di `docs/ops/TOOLS.md`).
- Kondisi tree saat rencana ditulis: 2 shard state termodifikasi (`code_809E804.json`, `code_actor_0809BFE8.json`) — bukan milik pekerjaan ini, jangan disentuh/di-stage.

## Keputusan desain (final, jangan diubah di tengah jalan)

1. **Dua profil.** Profil `match` (Task 0–7) membuktikan codec byte-exact; mengubah panjang teks di profil match = `make compare` merah by design. Terjemahan bebas panjang (EN→ID lebih panjang/lebih pendek) adalah profil `mod` (Task 9–11, relokasi per-script + perluas ROM di luar 8 MB) — encoder menolak teks lebih panjang HANYA di profil match.
2. **Chunk `CODE` (bytecode) tidak di-decode di rencana ini.** Isinya disimpan sebagai segmen `hex` eksplisit per script (preseden `table.py`). Tujuan rencana adalah dialog bisa dibaca/diubah; bytecode tetap byte-exact.
3. **Satu simbol bank dulu, bukan 1328 simbol.** Region script dibangkitkan sebagai satu bin; blob tanpa nama dipecah menjadi `[gap pra][bank script][gap pasca]` dengan urutan & ukuran sama. Memberi simbol per script + tabel hasil generate adalah Fase 2 opsional (Task 8), hanya bila pilot membuktikan framing aman.
4. **Byte kontrol ditulis sebagai token eksplisit.** Sampai Task 0 membuktikan arti dari kode renderer, `.string` menyimpan escape hex mis. `\x05`. Escape hanya boleh diberi nama semantik (`\p`, `\n`) setelah ada bukti call site (aturan `ARSITEKTUR-ASET.md` §4.5: round-trip ≠ bukti format).
5. **Encoder menolak diam-diam.** Panjang hasil encode ≠ `rom.size`, string berisi kode tak dikenal, atau offset pool tidak menutup chunk → exit non-zero dengan pesan spesifik.
6. **Profil match tidak mengubah `src/` sama sekali.** Renderer, `script_engine.cc`, dan `fomt.lds` tidak disentuh di Task 0–7. Di profil mod (Task 9) `fomt.lds` mendapat section relokasi khusus profil mod dan tabel `data_080F1A80.s` menjadi hasil generate — keduanya tidak aktif di profil match.

## Struktur berkas target

| berkas | peran |
|---|---|
| `tools/assets/script_str.py` | encoder/decoder: parse `.inc`, terjemahkan `.string` lewat charmap, rakit chunk `STR ` (pola `glyph_index.py`); subcommand `decode`/`encode`/`verify` |
| `assets/text/scripts/script_NNNN.inc` | source dialog yang diedit manusia, satu berkas per script, pola `data/text/*.inc` pokeemerald-expansion: label `gText_<idx>_<str>::` + `.string "..."` |
| `assets/text/charmap.txt` | peta karakter Unicode -> byte SJIS ROM, pola `charmap.txt` pokeemerald; diturunkan dari `assets/gfx/fonts/glyph_index_*.json` (bukan diketik manual) |
| `assets/text/script_bank.meta.json` | metadata agregat bank untuk manifest (`kind: script_bank`); source kanoniknya folder `scripts/*.inc` + `charmap.txt` |
| `tools/assets/manifest_schema.json` | tambah `kind: "script_bank"` |
| `tools/assets/asset_manifest.py` | daftarkan `script_bank: script_str.py` di `ENCODERS`, tambah `assets/text` ke `ASSET_DIRS` |
| `gfx_rules.mk` | hasil regenerate `gfx_rules.py` (jangan edit tangan) |
| `assets/manifest.json` | hasil regenerate `asset_manifest.py` |
| `asm/data/data_0813B288.s` | blok `.incbin` tanpa nama → `.incbin "build/assets/<symbol>.bin"` untuk porsi bank script (Task 5) |
| `tools/tests/test_script_str.py` | regresi codec (masuk `make test-tools`) |
| `docs/ops/TOOLS.md` | entri katalog `script_str.py` (wajib oleh gate `check_docs.py`) |
| `docs/decomp/ARSITEKTUR-ASET.md` | baris status porsi dialog (Task 7) |
| `docs/decomp/DIALOG-INVENTARIS.md` | inventaris region hasil probe (Task 0) |

**Milestone pertama yang usable:** Task 1 selesai — satu script ter-decode ke `.inc`, ter-encode kembali byte-identik dengan slice ROM, belum masuk build. Teks sudah bisa dibaca/diverifikasi manusia; sisanya mekanis.

---

### Task 0: Baseline + inventaris region (read-only, belum ada kode baru)

**Files:**
- Read: `src/script_engine.cc:30-86` (aritmetika framing), `asm/data/data_0813B288.s:3-6`, `asm/data/data_080F1A80.s:133-135`, `tools/scripts/asset_inventory.py`
- Create sementara di `/tmp`: skrip probe

- [x] **Step 1: Catat baseline hijau**

Run: `make compare > /tmp/cmp0.log 2>&1; echo exit:$?; tail -2 /tmp/cmp0.log`
Expected: exit 0, `fomt.gba: OK`. Baseline ini OLD untuk semua klaim sesi.

- [x] **Step 2: Probe framing persis dari Load()**

Tulis probe `/tmp/probe_dialog.py` yang menerapkan aritmetika `Load()` harfiah (offset mulai setelah header 12 B; per chunk `offset += 8` lalu `offset += chunk.length` — buktikan dari kode C, jangan berasumsi `length` termasuk header), lalu untuk ke-1328 entri tabel `gUnk_080F89D4` buktikan: magic `RIFF`/`SCR ` cocok, semua chunk habis, `STR ` count/offset/pool konsisten, akhir script = awal script berikutnya atau berakhir tepat di batas region. Luaran `/tmp/dialog_inventory.json` berisi per script `{index, offset, computed_end, next_offset, gap_after, chunks[], str_count}` + ringkasan gap pra dan pasca.
Expected: nol script gagal parse; semua gap terinventaris (gap boleh ada — dicatat ukurannya, dipetakan sebagai segmen hex, bukan dipaksa hilang).

- [x] **Step 3: Pindai pemakai pointer lain ke region**

Metode `asset_inventory.py`: pindai seluruh ROM per kata 32-bit sejajar yang nilainya mengarah ke dalam `[0x13B288, 0x4F90CC)` selain tabel `gUnk_080F89D4`. Pointer ke tengah script = risiko representasi diam-diam. Laporkan ke bagian `other_pointers` inventory. Hasil kosong = syarat Fase 2 terpenuhi; tidak kosong = Task 8 dibatalkan, bank tetap satu blob.

- [x] **Step 4: Tabel arti byte kontrol dari renderer**

Dari pemakai `func_080D0D28` (antara lain `asm/code_0803EE94.s:27942,28076`) dan kode render dialog, catat perilaku tiap byte kontrol di pool (`0x05,0x09,0x0C,0x0D,0x0A,0xFF`): berhenti, newline, ganti halaman, placeholder variabel, dst. Tiap baris wajib rujukan `berkas.s:baris`. Baris tanpa bukti tetap escape hex di Task 1.

- [x] **Step 5: Commit inventaris**

Tulis ringkasan ke `docs/decomp/DIALOG-INVENTARIS.md` (dihasilkan probe; cara regenerate di kepalanya, pola `ASET-INVENTARIS.md`). Angka hanya di dokumen hasil-generate ini — dokumen hidup lain tidak menyalin angka (AGENTS.md R8).
Commit: `git add docs/decomp/DIALOG-INVENTARIS.md` lalu commit berpesan "dialog: inventaris bank script RIFF/STR dari Load() (probe read-only)".

### Task 1: Codec `script_str.py` — decode/encode/verify + tes

**Files:** Create `tools/assets/script_str.py`, `tools/tests/test_script_str.py`; Modify `docs/ops/TOOLS.md` (entri katalog)

- [x] **Step 1: Tulis tes yang gagal dulu**

Kasus wajib: (1) decode script pilot entri `[2]` (`0x2AC1A8`, batas akhir dari inventory Task 0 — nilai eksplisit, bukan tebakan) memuat teks `Nothing happened.` + escape hex untuk `0x05`; (2) round-trip `encode_script(decode_script(blob)) == blob` untuk entri `[1]`, `[2]`, `[3]` + 3 script acak dari inventory; (3) magic salah / byte tak dikenal ditolak dengan `ScriptError`.

- [x] **Step 2: Jalankan tes — harus gagal (modul belum ada)**

Run: `python3 -m unittest tools.tests.test_script_str -v > /tmp/t1.log 2>&1; echo exit:$?; tail -5 /tmp/t1.log`
Expected: `ImportError`.

- [x] **Step 3: Tulis codec minimal**

Ikuti badan `glyph_index.py` (`sha256()`, `decode_blob`/`encode_values`, `argparse` tiga subcommand `decode`/`encode`/`verify`). Kontrak:
- `decode_script(blob) -> str` (teks `.inc`): header provenance (rom offset/size/sha256, hasil generate — jangan diedit), chunk `CODE`/`JUMP` disimpan sebagai baris hex verbatim di kepala berkas, tiap string `STR ` menjadi label + `.string "..."`; byte kontrol yang Task 0 buktikan artinya ditulis escape bernama (`\n`, `\p`, dst — persis `preproc` pokeemerald), yang belum terbukti tetap escape hex (`\x05`).
- `encode_script(text) -> bytes`: parse `.inc`, terjemahkan tiap `.string` lewat `charmap.txt` (karakter tanpa peta = error, bukan tebakan; escape tak dikenal = error), hitung ulang `string_offset_table` dari panjang hasil encode, rakit persis urutan chunk asal; tolak bila total hasil ≠ panjang blob asal pada mode `verify`.
- `charmap.txt` dibuat oleh mode `decode` dari `glyph_index_084fa7a0.json` + `glyph_index_08523290.json` (kode yang glyph-nya ada = karakter sah); setiap karakter hasil decode wajib ada peta-nya, selain itu decode gagal keras.
- CLI `verify`: encode lalu bandingkan sha256 dengan slice `baserom.gba`; exit 1 bila beda.

- [x] **Step 4: Tes hijau + verifikasi manusia milestone 1**

Run sama seperti Step 2. Expected: `OK`. Buka `.inc` pilot: teks dialog masuk akal, bukan sampah (cek pemetaan SJIS terhadap `glyph_index.py`).

- [x] **Step 5: Commit**

`git add tools/assets/script_str.py tools/tests/test_script_str.py docs/ops/TOOLS.md` + commit "dialog: codec script_str decode/encode/verify + tes round-trip script pilot". (`tools/scripts/check_docs.py` gagal bila tool baru tanpa entri katalog — itu disengaja.)

### Task 2: Decode seluruh bank ke source .inc + charmap (belum masuk build)

**Files:**
- Create: `assets/text/scripts/script_0000.inc` … `script_1327.inc` (hasil mesin dari codec — jangan edit tangan)
- Create: `assets/text/charmap.txt` (hasil generate dari glyph_index)
- Create: `assets/text/script_bank.meta.json` (metadata agregat: `rom` = rentang bank dari inventory Task 0, `kind: script_bank`, `status: rom-exact`, encoder `script_str.py` v1)

- [x] **Step 1: Generate .inc + charmap**

Per entri tabel tulis satu `.inc`: kepala berkas berisi provenance + hex chunk non-`STR `, lalu satu blok label+`.string` per string. `charmap.txt` digenerate dari kedua glyph_index; baris escape bernama hanya untuk byte yang Task 0 Step 4 buktikan dari renderer.

- [x] **Step 2: Buktikan round-trip seluruh bank**

Run: `python3 tools/assets/script_str.py verify --bank assets/text/scripts --charmap assets/text/charmap.txt --rom baserom.gba > /tmp/t2.log 2>&1; echo exit:$?`
Expected: exit 0 — encode(concat semua script + gap) byte-sama dengan slice ROM dari script pertama sampai script terakhir.
- [x] **Step 3: Commit source** — "dialog: source kanonik bank script sebagai .inc + charmap, round-trip penuh". Build belum berubah; jangan klaim compare di task ini.

### Task 3: Registrasi manifest + schema + rules (build belum berubah)

**Files:** Modify `tools/assets/manifest_schema.json` (enum `kind` += `script_bank`), `tools/assets/asset_manifest.py` (`ENCODERS["script_bank"]="script_str.py"`, tambah `TEXT_DIR` ke `ASSET_DIRS`); bila `asset_verify.py` generiknya belum menelan encoder baru, sesuaikan di sana. Generate `gfx_rules.mk` + `assets/manifest.json`.

- [x] **Step 1: Baseline tes** — `make test-tools > /tmp/t3.log 2>&1; echo exit:$?` hijau sebelum perubahan.
- [x] **Step 2: Perubahan minimal + regenerate** — `python3 tools/assets/gfx_rules.py && python3 tools/assets/asset_manifest.py > /tmp/t3.log 2>&1; echo exit:$?`. Expected: manifest memuat entri `text/script_bank` `rom-exact`. Penolakan (aturan id/semantics) diperbaiki di metadata — status tidak diturunkan paksa.
- [x] **Step 3: Gate aset + dokumen** — `make assets-check` 0 dan `check_docs.py` 0. `make compare` tidak dijalankan ulang di task ini (tidak ada byte build berubah) — nyatakan itu di laporan, jangan klaim hijau yang tidak dijalankan.
- [x] **Step 4: Commit** — manifest/schema/rules, pesan menyebut build belum berubah.

### Task 4: Pilot satu script di dalam build (bukti ujung-ke-ujung)

> Membuktikan jalur `.incbin build/assets/...` pada skala terkecil. Gagal = berhenti, perbaiki codec, jangan lanjut ke Task 5.

**Files:** Modify `asm/data/data_0813B288.s` (hanya blok `.LDATA_BEG`); Read `Makefile:211`, `fomt.lds:202`

- [x] **Step 1: Bin pilot** — `script_str.py encode` satu script; sha256(OFF) == sha256 slice ROM script itu.
- [x] **Step 2: Pecah blob tepat di titik pilot** — `.incbin` tanpa nama menjadi `[pra-pilot][incbin build/assets pilot][pasca-pilot]`; ukuran persis dari inventory; urutan & total sama.
- [x] **Step 3: Gerbang wajib** — `make compare > /tmp/cmp4.log 2>&1; echo exit:$?; tail -2 /tmp/cmp4.log`. Expected: exit 0 `fomt.gba: OK`. Merah = diagnosis per `docs/ops/VERIFIKASI.md`, berhenti.
- [x] **Step 4: Commit pilot** — asm (+ metadata pilot bila ada), pesan menyebut bukti compare.

### Task 5: Alihkan seluruh bank script

**Files:** Modify `asm/data/data_0813B288.s` (pilot disatukan jadi satu `.incbin "build/assets/gUnk_0813B288_scripts.bin"`; gap pra/pasca tetap `.incbin baserom` — itu bukan dialog, jangan dipaksa).

- [x] **Step 1:** Edit asm + `gfx_rules.py` + `asset_manifest.py` ulang. Tidak ada `.incbin "baserom.gba"` tersisa di dalam rentang bank script.
- [x] **Step 2: Gerbang berurutan** — `make assets-check > /tmp/t5.log 2>&1; echo exit:$? && make compare > /tmp/cmp5.log 2>&1; echo exit:$?; tail -2 /tmp/cmp5.log`. Expected keduanya 0 / `fomt.gba: OK`.
- [x] **Step 3: Uji edit nyata (profil match)** — ubah satu `.string` di `.inc` pilot menjadi teks lain sepanjang byte sama; regenerate; `make compare` tetap hijau secara framing (SHA1 berubah karena isi memang berubah — buktikan dengan `cmp` dua build bahwa hanya byte string itu yang berbeda). Kembalikan string asal; `make compare` hijau lagi dengan SHA1 = `fomt.sha1`. Jangan tinggalkan string uji.
- [x] **Step 4: Commit** — asm + `assets/text/` + `gfx_rules.mk` + manifest; pesan menyebut bukti HIJAU sesi itu.

### Task 6: Tes regresi + gate penuh

**Files:** Modify `tools/tests/test_script_str.py` (kasus bank penuh: encode bank dari `.inc` repo == slice ROM, pola `test_raw_assets.py`)

- [x] **Step 1:** `make test-tools > /tmp/t6.log 2>&1; echo exit:$?; tail -3 /tmp/t6.log` → 0. Lalu `make gate > /tmp/gate.log 2>&1; echo exit:$?` (`gate` = check_docs + compare + assets-check + test-tools) → semua 0.
- [x] **Step 2: Commit** regresi + katalog tool.

### Task 7: Dokumentasi + tutup sesi

**Files:** Modify `docs/decomp/ARSITEKTUR-ASET.md` (status porsi dialog kini source `.inc` + charmap; tanpa angka populasi — tulis perintah pengambilnya, AGENTS.md R8), `docs/decomp/DIALOG-INVENTARIS.md` (regenerate); Create `docs/SESI-<tanggal>.md`

- [x] **Step 1: Panduan edit** di `ARSITEKTUR-ASET.md`: (1) ubah teks di `assets/text/scripts/*.inc` — jaga panjang byte, escape kontrol apa adanya; (2) `script_str.py verify --bank ... --rom baserom.gba`; (3) `make compare`. Batasan eksplisit: teks lebih panjang tidak didukung profil `match` (butuh profil `mod`: script direlokasi per-script, lihat Task 9–11).
- [x] **Step 2: Tutup sesi** per `docs/ops/VERIFIKASI.md`: `make compare`, `audit_consistency.py`, `check_docs.py` ketiganya exit 0 (output ke `/tmp`, ringkasan saja di chat). `fomt verify` tidak dijalankan kecuali diminta user. Tulis `docs/SESI-<tanggal>.md`; commit hanya berkas milik pekerjaan ini + push (AGENTS.md R3/R6).

### Task 8 (Fase 2, opsional): tabel pointer ter-generate

Hanya bila Task 0 Step 3 kosong (tidak ada pointer lain ke region). Ganti `.incbin` tabel `gUnk_080F89D4` menjadi daftar `.word` ke simbol per-script; bank dipecah per-script di `build/assets/`. `make compare` hakimnya: hijau = lanjut dengan gerbang Task 5 Step 2 + `make gate`; merah = Fase 2 dibatalkan permanen dan dicatat di `DIALOG-INVENTARIS.md`. Commit terpisah.

## Risiko & penghenti

| risiko | deteksi | tindakan |
|---|---|---|
| Framing `Load()` tak tertutup parse probe | Task 0 Step 2 gap tak terjelaskan | gap = segmen hex eksplisit (preseden `table.py`); bila gap menyentuh pool string → berhenti, codec belum layak |
| Arti byte kontrol tak ter-bukti | Task 0 Step 4 kosong | tetap escape hex selamanya di profil match |
| Pointer ke tengah script | Task 0 Step 3 tidak kosong | bank tetap satu blob (Task 5); Task 8 batal |
| Test/test_raw_assets mengunci representasi lama | `make test-tools` merah | perbaiki tool/test di tempatnya; jangan longgarkan tes |
| Edit teks mengubah panjang | Task 5 Step 3 | ditolak by design profil match; catat sebagai batasan profil `mod` |
| `check_docs.py` menolak dokumen/tool baru | gate Task 6 | lengkapi katalog/rujukan; `--no-verify` dilarang |

## Verifikasi akhir

- [x] `grep -c 'incbin "baserom'` di `data_0813B288.s` turun tepat sebesar porsi bank script (gap pra/pasca tetap terhitung — bandingkan dengan inventory, bukan nol).
- [x] `make gate` hijau penuh.
- [x] Satu edit teks nyata (panjang sama) terbukti byte-lokal via `cmp` dua build, lalu dikembalikan.
- [x] `docs/SESI-<tanggal>.md` berisi output tool sesi itu, bukan klaim tanpa bukti.
## Jalur mod: relokasi per-script + perluas ROM (Task 9-11)

Dua profil build (ARSITEKTUR-ASET.md §1.5): profil match (Task 0-7) membuktikan codec byte-exact; profil mod memakai codec yang sama untuk terjemahan bebas panjang. Encoder menolak teks lebih panjang HANYA di profil match.

Fakta layout (terverifikasi): bank script 0x2AC0B0..0x4F90D4 (±2,3 MB) penuh sesak, script menempel tanpa gap berarti — memperpanjang satu script di tempatnya pasti menimpa tetangganya. Tabel gUnk_080F89D4 berisi pointer absolut per script (script_engine.cc:634 LoadById) — mengganti satu entri = script boleh tinggal di alamat mana pun. Run 0xFF di ekor file 0x75C244..0x800000 (655 KB, section .pad fomt.lds:217); di luar 8 MB masih ada ruang cart sampai 32 MB. Area relokasi ditaruh sesudah 0x800000, jadi tidak ada aset bergeser.

Mekanisme per script yang berubah ukuran:
1. Script di-encode profil mod ke build/assets/script_<index>.bin, di-.incbin dari section baru sesudah data_0813B288.o (hanya profil mod).
2. Isi lama dibiarkan utuh sebagai byte mati (tidak ada yang menunjuk lagi).
3. Entri tabel gUnk_080F89D4[index] di-generate ulang menunjuk simbol hasil relokasi (Task 8 jadi prasyarat). Script lain nol byte berubah.
4. Teks lebih pendek: tetap direlokasi; byte mati ditinggalkan. Satu jalur.
5. Batas keras: alamat absolut < 0x0A000000 (cart 32 MB); encoder menolak bila melewati offset 0x1FFFFFF.

### Task 9: Profil mod — pilot satu script

Files: tools/assets/script_str.py (mode --profile mod), fomt.lds (section relokasi profil mod), assets/text/scripts/ entri pilot, tabel data_080F1A80.s hasil generate.

- [x] Step 1: Terjemahkan satu string pilot lebih panjang dan satu lebih pendek; encode profil mod; entri tabel pilot menunjuk alamat baru, entri lain tak berubah, byte lokasi lama tak berubah. (bukti: `make PROFILE=mod` dengan script 2/3 diubah panjang → `cmp` baserom vs fomt-mod.gba beda hanya di 2 entri tabel + 161 B relokasi setelah 8 MB; pilot dikembalikan agar match tetap hijau)
- [x] Step 2: Gerbang mod: `make PROFILE=mod`; `cmp` baserom vs `fomt-mod.gba` hanya beda di rentang script direlokasi, entri tabel berubah, dan perluasan luar 8 MB. `make compare` TIDAK untuk build mod (SHA1 memang beda — definisi profil mod, dinyatakan eksplisit).
- [x] Step 3: Commit pilot. (infrastruktur + tes relokasi; pilot teks dikembalikan)

### Task 10: Terjemahan massal

- [x] Script yang terjemahannya mengubah ukuran direlokasi per Task 9; yang ukurannya sama tetap di tempat — encoder yang memutuskan per script.
- [x] Regenerate tabel penuh; audit jumlah entri = inventory, tidak ada alamat >= 0x0A000000.
- [x] Gerbang profil mod penuh + assets-check + test-tools. Profil match harus tetap hijau tanpa perubahan.

### Task 11: Dokumentasi jalur mod

- [x] ARSITEKTUR-ASET.md: cara menerjemahkan, batas 32 MB, pernyataan make compare = gerbang profil match bukan mod.
- [x] Tutup sesi: gerbang profil match + satu baris bukti profil mod (log cmp).
