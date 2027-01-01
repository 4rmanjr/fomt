# Batch kerja + QA wajib

Aturan invarian: [`AGENTS.md`](../../AGENTS.md). Verifikasi: [`VERIFIKASI.md`](./VERIFIKASI.md).

Pekerjaan berulang yang banyak (terjemahan, migrasi fungsi, aset, refactor
lintas berkas) **tidak boleh dikerjakan massal**. Kerjakan per batch dan
hitung hasilnya secara eksplisit.

## Aturan

1. **Hitung dulu, rencanakan batch.** Tulis jumlah unit kerja dan rentang batch
   di tracker sebelum menyentuh berkas. Ukuran default: 30–50 unit per batch
   (mis. 30–50 script/string; satu fungsi atau satu kelompok logis untuk
   decomp). Jangan campur batch baru dengan batch yang sedang di-QA.
2. **Satu batch per langkah.** Selesaikan satu batch sampai lolos QA sebelum
   mengambil batch berikutnya. Jangan menerjemahkan/mengubah seluruh korpus
   sekaligus.
3. **QA wajib.** Setiap batch harus melewati QA mekanis (token/escape, lebar,
   encoding, build/tes terkait) dan review kualitas (gaya, istilah, konteks).
   Batch yang belum di-QA dianggap belum selesai walaupun file sudah berubah.
4. **Catat posisi.** Perbarui tracker pekerjaan (mis.
   [`TERJEMAHAN-ID.md`](../decomp/TERJEMAHAN-ID.md)) dengan batch yang selesai
   dan batch berikutnya. Ini mencegah pekerjaan diulang atau dilanjutkan dari
   posisi yang salah setelah konteks sesi terputus.
5. **Commit per batch yang lolos QA.** Pesan commit menyebut batch/rentang dan
   bukti QA; jangan mencampur batch belum lolos ke commit batch selesai.

## Pengecualian

Perbaikan kecil yang lokal (satu string, satu tes, satu baris dokumen) tidak
perlu dipecah batch, tetapi tetap wajib verifikasi sesuai `VERIFIKASI.md`.
