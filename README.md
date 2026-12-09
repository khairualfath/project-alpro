# Sistem Perencanaan Pembelian Barang Berdasarkan Anggaran dan Prioritas

- **Nama Lengkap:** Khairu Fakhri Al Fath
- **Kelas:** MKB 1A
- **Mata Kuliah:** Algoritma dan Pemrograman
- **Program Studi:** Mekatronika dan Kecerdasan Buatan

---

## Ringkasan Masalah, Pengguna, Solusi, dan Batasan

- **Calon Pengguna:** Mahasiswa yang memiliki anggaran terbatas dan perlu mengatur pembelian berbagai kebutuhan kuliah maupun kebutuhan pribadi.
- **Masalah:** Mahasiswa sering memiliki banyak kebutuhan yang harus dibeli, tetapi anggaran yang tersedia terbatas. Tanpa perencanaan yang baik, pembelian barang dapat menjadi tidak teratur sehingga kebutuhan yang lebih penting justru tertunda.
- **Solusi:** Program terminal berbasis bahasa C yang membantu pengguna mengelola daftar kebutuhan barang, menentukan anggaran, mengurutkan barang berdasarkan tingkat prioritas dan harga, serta memberikan rekomendasi pembelian sesuai anggaran yang tersedia.
- **Batasan:**
  - Program hanya mengelola satu anggaran dalam satu kali penggunaan.
  - Data barang disimpan sementara menggunakan array di memori dengan kapasitas maksimal 50 barang.
  - Data tidak disimpan secara permanen setelah program ditutup.
  - Tingkat prioritas dibatasi menjadi tiga pilihan, yaitu 1 (Rendah), 2 (Sedang), dan 3 (Tinggi).
  - Harga barang menggunakan bilangan bulat dalam satuan Rupiah.
  - Program dijalankan melalui terminal dan belum menggunakan database maupun antarmuka grafis (GUI).

---

## Daftar Fitur dan Pemetaan Konsep

Seluruh implementasi program berada di `src/main.c`.

| Konsep / Fitur | Implementasi | Lokasi di `src/main.c` |
|---|---|---|
| Struct dan Array | Menyimpan data barang menggunakan `struct Barang` dalam array berkapasitas 50 data. | `struct Barang` dan array `barang[]` |
| Data Contoh | Menyediakan lima data barang awal untuk simulasi program. | `muatDataContoh()` |
| Pengaturan Anggaran | Memasukkan dan mengubah jumlah anggaran yang tersedia. | `aturAnggaran()` |
| Tambah Data dan Validasi | Menambahkan barang dengan pemeriksaan nama, harga, jumlah, dan prioritas. | `tambahBarang()` |
| Tampilkan Data | Menampilkan seluruh daftar barang yang telah dimasukkan. | `tampilkanBarang()` |
| Sorting (Bubble Sort) | Mengurutkan barang berdasarkan prioritas tertinggi ke terendah. Jika prioritas sama, harga termurah didahulukan. | `urutkanPrioritas()` |
| Searching (Linear Search) | Mencari barang berdasarkan nama dan menampilkan informasi barang yang ditemukan. | `cariBarang()` |
| Rekomendasi Pembelian | Memeriksa total harga barang berdasarkan jumlah dan membandingkannya dengan sisa anggaran menggunakan pendekatan Greedy. | `hitungRekomendasi()` |
| Laporan Pembelian | Menampilkan anggaran, total pembelian, sisa anggaran, dan jumlah barang yang ditunda. | `tampilkanLaporan()` |
| Validasi Input | Memeriksa input pengguna agar karakter yang bukan angka tidak menyebabkan perulangan tanpa akhir. | Bagian validasi input |

---

## Lingkungan Pengujian, Kompilasi, dan Cara Menjalankan

- **Sistem Operasi:** Windows.
- **Editor:** Visual Studio Code.
- **Bahasa Pemrograman:** C.
- **Compiler:** GCC (MinGW/MSYS2).

### Perintah Kompilasi

Jika file program berada di dalam folder `src`, gunakan perintah:

```bash
gcc -Wall -Wextra src/main.c -o program.exe
```

### Cara Menjalankan

```bash
./program.exe
```

### Contoh Penggunaan Singkat

1. Jalankan program melalui terminal.
2. Masukkan anggaran yang tersedia melalui menu **Atur Anggaran**.
3. Tambahkan barang melalui menu **Tambah Barang**, kemudian masukkan nama, harga, jumlah, dan tingkat prioritas.
4. Tampilkan daftar barang untuk memeriksa data yang telah dimasukkan.
5. Pilih menu **Urutkan Prioritas** untuk mengurutkan barang menggunakan Bubble Sort.
6. Gunakan menu **Cari Barang** untuk mencari barang berdasarkan nama menggunakan Linear Search.
7. Pilih menu **Rekomendasi Pembelian** untuk mengetahui barang yang direkomendasikan dan barang yang ditunda berdasarkan anggaran.
8. Pilih menu **Tampilkan Laporan** untuk melihat total pembelian dan sisa anggaran.
9. Pilih menu **Keluar** untuk mengakhiri program.

---

## Tautan Dokumen Repository

Dokumentasi pendukung proyek dapat diakses melalui folder `docs/`:

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Program (Struct, Fungsi, Flowchart, dan Pseudocode)](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Dokumentasi Pengujian](docs/pengujian.md)
- [Catatan Proses Pengerjaan (3 Entri)](docs/catatan-proses.md)
- [Pernyataan Penggunaan AI dan Sumber Lain](docs/penggunaan-ai.md)

---

## Video Presentasi

- **Link Video:** [https://youtu.be/q-brU4ufop4?si=TakFU1NUZQ3uiexr](https://youtu.be/q-brU4ufop4?si=TakFU1NUZQ3uiexr)
- **Durasi:** Maksimal 3 menit.

---

## Keterbatasan dan Sumber Pustaka

### Keterbatasan

- Data barang hanya tersimpan sementara selama program berjalan dan akan hilang ketika program ditutup.
- Kapasitas penyimpanan dibatasi maksimal 50 barang.
- Rekomendasi pembelian menggunakan urutan prioritas dan harga, bukan optimasi kombinasi barang secara matematis.
- Program hanya dapat dijalankan melalui terminal dan belum memiliki tampilan grafis.

### Sumber Pustaka

- Materi perkuliahan Algoritma dan Pemrograman C.
- Referensi bahasa C, khususnya pustaka standar `stdio.h` dan `string.h`.
- Materi algoritma Bubble Sort dan Linear Search.
- Materi struktur data `struct` dan array dalam bahasa C.
