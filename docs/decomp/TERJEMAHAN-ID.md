# Tracker terjemahan ID (EN → Indonesia)

Dokumen hidup untuk overlay terjemahan dialog. Sumber EN tetap kanonik di
`assets/text/scripts/`; terjemahan Indonesia ditulis ke
`assets/text/id/scripts/script_<idx>.inc` dengan bentuk yang sama (label,
`.string`, chunk `CODE`/`JUMP` tidak diubah). Script tanpa overlay otomatis
fallback ke EN.

## Perintah

```bash
# cek jumlah script yang sudah diterjemahkan (tanpa angka statis di dokumen)
ls assets/text/id/scripts 2>/dev/null | wc -l
# jumlah script EN yang punya teks
rg -l '\.string' assets/text/scripts | wc -l

# bangun ROM mod berbahasa Indonesia
make PROFILE=mod LANG=id     # -> fomt-mod.gba, build di build-mod/
# verifikasi beda pada 8 MB pertama hanya entri tabel script relokasi
cmp -l baserom.gba fomt-mod.gba | head

# profil match tetap gerbang EN
make compare                  # fomt.gba: OK

# bunyi QA mekanis terakhir + galeri preview semua dialog
make translation-qa
python3 tools/scripts/dialog_gallery.py -o /tmp/dialog-gallery.html
```

## Aturan terjemahan

- Pertahankan semua token kontrol dan placeholder persis: `\p`, `\f`, `\n`,
  `\xFF`, `\xFF%`, `\xFF&`, `\xFF\x22`, `\xNN`.
- Jangan mengubah label `gText_<idx>_<str>::`, jumlah `.string`, atau chunk
  `CODE`/`JUMP` di kepala berkas.
- Usahakan lebar baris tetap nyaman (baris asli umumnya <= 26 karakter);
  teks yang lebih panjang/pendek ditangani relokasi profil `mod`.
- Karakter Latin ASCII sudah ada di `assets/text/charmap.txt`; karakter di
  luar peta akan ditolak encoder.
- Gaya dialog: pronomina informal `aku`/`kamu` (bukan `Saya`/`Anda`) supaya tidak kaku; normalisasi massal sudah dilakukan untuk `Anda`/`Saya`. Istilah tetap mengikuti glossary yang disepakati.
- Satu script satu berkas overlay; validasi dengan encode sebelum build.

## Menguji dialog tanpa menamatkan game

- `make translation-qa` memeriksa seluruh overlay: placeholder, lebar baris
  (dibandingkan EN + 3 karakter, minimum 30), paragraf, dan string identik.
- `tools/scripts/dialog_gallery.py` merender semua string ke satu halaman HTML
  dengan kotak dialog 30 karakter. Karena font dialog monospace, string yang
  lolos cek lebar statis tidak perlu diuji satu per satu di emulator.
- Verifikasi di mGBA cukup untuk adegan yang dicurigai: boot ROM `PROFILE=mod
  LANG=id`, lalu cek kotak dialog di layar.
- **Pool teks** (`assets/text/pool_*.inc`) memakai overlay `assets/text/id/pool_*.inc`
  (dipilih `script_str.py encode --lang`), statusnya dilacak di blok STATUS di atas.
  Nama orang, kode internal, dan beberapa istilah seperti `Orichalc`/`Supermarket`
  sengaja dibiarkan sama dengan EN.

## QA per batch

Aturan umum: [`docs/ops/BATCH-QA.md`](../ops/BATCH-QA.md). Batch default 30–50
string; setiap batch wajib lolos cek mekanis + review gaya sebelum lanjut.

- [x] Batch 1: `pool_new_game`, `pool_080f0348`, dan `pool_080f9eb8` indeks 0–199
- [x] Batch 2: `pool_080f9eb8` indeks 200–249
- [x] Batch 3: `pool_080f9eb8` indeks 250–299
- [x] Batch 4: `pool_080f9eb8` indeks 300–349
- [x] Batch 5: `pool_080f9eb8` indeks 350–399 (dinilai sudah layak; tidak ada perubahan)
- [x] Batch 6: `pool_080f9eb8` indeks 400–449
- [x] Batch 7: `pool_080f9eb8` indeks 450–499
- [x] Batch 8: `pool_080f9eb8` indeks 500–549
- [x] Batch 9: `pool_080f9eb8` indeks 550–599 (dinilai sudah layak)
- [x] Batch 10: `pool_080f9eb8` indeks 600–649 (dinilai sudah layak)
- [x] Batch 11: `pool_080f9eb8` indeks 650–699
- [x] Batch 12: `pool_080f9eb8` indeks 700–749
- [x] Batch 13: `pool_080f9eb8` indeks 750–799
- [x] Batch 14: `pool_080f9eb8` indeks 800–849
- [x] Batch 15: `pool_080f9eb8` indeks 850–899 (dinilai sudah layak)
- [x] Batch 16: `pool_080f9eb8` indeks 900–949 (dinilai sudah layak)
- [x] Batch 17: `pool_080f9eb8` indeks 950–999
- [x] Batch 18: `pool_080f9eb8` indeks 1000–1049
- [x] Batch 19: `pool_080f9eb8` indeks 1050–1099 (dinilai sudah layak)
- [x] Batch 20: `pool_080f9eb8` indeks 1100–1149
- [x] Batch 21: `pool_080f9eb8` indeks 1150–1199
- [x] Batch 22: `pool_080f9eb8` indeks 1200–1249
- [x] Batch 23: `pool_080f9eb8` indeks 1250–1299 (dinilai sudah layak)
- [x] Batch 24: `pool_080f9eb8` indeks 1300–1349 (dinilai sudah layak)
- [x] Batch 25: `pool_080f9eb8` indeks 1350–1399 (dinilai sudah layak)
- [x] Batch 26: `pool_080f9eb8` indeks 1400–1449 (dinilai sudah layak)
- [x] Batch 27: `pool_080f9eb8` indeks 1450–1499 (dinilai sudah layak)
- [x] Batch 28: `pool_080f9eb8` indeks 1500–1549 (dinilai sudah layak)
- [x] Batch 29: `pool_080f9eb8` indeks 1550–1599 (dinilai sudah layak)
- [x] Batch 30: `pool_080f9eb8` indeks 1600–1649
- [x] Batch 31: `pool_080f9eb8` indeks 1650–1699 (dinilai sudah layak)
- [x] Batch 32: `pool_080f9eb8` indeks 1700–1749 (dinilai sudah layak)
- [x] Batch 33: `pool_080f9eb8` indeks 1750–1799 (dinilai sudah layak)
- [x] Batch 34: `pool_080f9eb8` indeks 1800–1849 (dinilai sudah layak)
- [x] Batch 35: `pool_080f9eb8` indeks 1850–1899 (dinilai sudah layak)
- [x] Batch 36: `pool_080f9eb8` indeks 1900–1949 (dinilai sudah layak)
- [x] Batch 37: `pool_080f9eb8` indeks 1950–1999 (dinilai sudah layak)
- [x] Batch 38: `pool_080f9eb8` indeks 2000–2049 (dinilai sudah layak)
- [x] Batch 39: `pool_080f9eb8` indeks 2050–2099 (dinilai sudah layak)
- [x] Batch 40: `pool_080f9eb8` indeks 2100–2149 (dinilai sudah layak)
- [x] Batch 41: `pool_080f9eb8` indeks 2150–2199 (dinilai sudah layak)
- [x] Batch 42: `pool_080f9eb8` indeks 2200–2249 (dinilai sudah layak)
- [x] Batch 43: `pool_080f9eb8` indeks 2250–2299 (dinilai sudah layak)
- [x] Batch 44: `pool_080f9eb8` indeks 2300–2349 (dinilai sudah layak)
- [x] Batch 45: `pool_080f9eb8` indeks 2350–2399 (dinilai sudah layak)
- [x] Batch 46: `pool_080f9eb8` indeks 2400–2449 (dinilai sudah layak)
- [x] Batch 47: `pool_080f9eb8` indeks 2450–2499 (dinilai sudah layak)
- [x] Batch 48: `pool_080f9eb8` indeks 2500–2549 (dinilai sudah layak)
- [x] Batch 49: `pool_080f9eb8` indeks 2550–2599 (dinilai sudah layak)
- [x] Batch 50: `pool_080f9eb8` indeks 2600–2649 (dinilai sudah layak)
- [x] Batch 51: `pool_080f9eb8` indeks 2650–2699 (dinilai sudah layak)
- [x] Batch 52: `pool_080f9eb8` indeks 2700–2749 (dinilai sudah layak)
- [x] Batch 53: `pool_080f9eb8` indeks 2750–2799 (dinilai sudah layak)
- [x] Batch 54: `pool_080f9eb8` indeks 2800–2849
- [x] Batch 55: `pool_080f9eb8` indeks 2850–2899 (dinilai sudah layak)
- [x] Batch 56: `pool_080f9eb8` indeks 2900–2949 (dinilai sudah layak)
- [x] Batch 57: `pool_080f9eb8` indeks 2950–2999 (dinilai sudah layak)
- [x] Batch 58: `pool_080f9eb8` indeks 3000–3049 (dinilai sudah layak)
- [x] Batch 59: `pool_080f9eb8` indeks 3050–3099 (dinilai sudah layak)
- [x] Batch 60: `pool_080f9eb8` indeks 3100–3149
- [x] Batch 61: `pool_080f9eb8` indeks 3150–3162 (dinilai sudah layak)
- [x] QA seluruh pool selesai: `pool_new_game`, `pool_080f0348`, `pool_080f9eb8`

## Status

<!-- STATUS:BEGIN -->
Script berteks (EN): **1167**
Overlay ID: **1167** · tersisa: **0**
Sudah diterjemahkan: 0001-0003, 0005-0013, 0016-0079, 0085, 0087, 0094-0096, 0098-0110, 0116-0123, 0125-0133, 0135-0141, 0143-0152, 0154-0164, 0166-0172, 0174, 0179-0187, 0189-0200, 0202-0205, 0207-0221, 0223-0225, 0227-0237, 0239-0249, 0251-0267, 0269-0272, 0276-0283, 0285-0292, 0294-0299, 0301-0305, 0316-0318, 0320-0328, 0330-0337, 0340-0344, 0346-0347, 0349-0351, 0354-0359, 0362-0378, 0382-0388, 0390-0398, 0402-0414, 0416-0421, 0423, 0425, 0427, 0429-0439, 0441-0461, 0463-0518, 0520, 0522-0523, 0528, 0530-0533, 0535-0536, 0538-0549, 0551-0558, 0560-0567, 0569, 0571-0608, 0610-0611, 0613-0614, 0616-0617, 0619-0620, 0622-0623, 0625-0626, 0628-0629, 0631-0632, 0634-0635, 0637-0638, 0640-0641, 0643-0644, 0646-0647, 0649-0650, 0652-0834, 0842-0852, 0854-0855, 0857-0858, 0860-0867, 0873-0963, 0969-0973, 0976, 0978-0979, 0984-0987, 0990-1063, 1066-1079, 1082-1099, 1101-1113, 1115-1130, 1132-1160, 1162-1164, 1166-1188, 1190, 1192-1204, 1206-1216, 1219-1240, 1243-1245, 1248-1265, 1267-1287, 1289-1299, 1301-1307, 1309-1317, 1319-1326
Berikutnya: -
Pool teks (EN): **3** file · **3303** string
Overlay pool ID: **3303** · tersisa: **0**
<!-- STATUS:END -->

- [x] Pilot overlay: `script_0002`, `script_0003`
- [x] Batch awal: `script_0001`, `script_0005`–`script_0010`
- [x] Batch berikutnya — tidak ada sisa; lihat blok STATUS di atas (overlay script + pool lengkap)
- [x] Terjemahan massal 1.108 script sisa (mesin, Google Translate; placeholder/escape dilindungi, hasil)
- [x] QA mekanis + review gaya seluruh script (QC batch 1-117, `make translation-qa` 0 bendera, galeri dialog)
- [ ] QA in-game penuh semua adegan — belum dikerjakan; uji di mGBA dibatasi pada adegan yang dicurigai (lihat bagian Menguji dialog tanpa menamatkan game: font dialog monospace dan cek lebar statis sudah lolos)
- [x] Overlay ID untuk text pool T1/T2/T3 (`pool_080f9eb8`, `pool_080f0348`, `pool_new_game`)
- [x] Wiring `PROFILE=mod LANG=id` untuk text pool
