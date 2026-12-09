# Catatan Proses Pengerjaan

## Entri 1 – Tahap 1: Usulan Masalah

- **Tanggal / Tahap:** 30 November 2026 / Tahap 1 (Usulan Masalah)
- **Pekerjaan yang dilakukan:**
  - Menentukan topik proyek, yaitu Sistem Perencanaan Pembelian Barang Berdasarkan Anggaran dan Prioritas.
  - Mengidentifikasi permasalahan mahasiswa dalam mengatur kebutuhan pembelian dengan anggaran yang terbatas.
  - Menyusun dokumen `usulan-masalah.md` yang mencakup konteks pengguna, permasalahan, kondisi saat ini, dan solusi yang ditawarkan.
  - Melakukan wawancara singkat dengan calon pengguna (mahasiswa) untuk mengetahui pengalaman dalam mengelola anggaran dan menentukan prioritas kebutuhan.
  - Mengidentifikasi kebutuhan program, yaitu pengelolaan daftar barang, pengaturan anggaran, pengurutan prioritas, pencarian barang, dan rekomendasi pembelian.
  - Menentukan penggunaan bahasa C sebagai bahasa pemrograman untuk mengembangkan solusi.

- **Kendala atau keputusan:**
  - Kendala: Mahasiswa memiliki berbagai kebutuhan kuliah maupun pribadi, tetapi sering mengalami kesulitan menentukan barang yang harus dibeli terlebih dahulu karena keterbatasan anggaran.
  - Keputusan: Membuat sistem yang dapat membantu menentukan urutan pembelian berdasarkan tingkat prioritas barang dan harga termurah.
  - Keputusan: Menggunakan pendekatan pengurutan prioritas dan harga agar rekomendasi pembelian lebih terstruktur dan sesuai dengan anggaran pengguna.

- **Perubahan / hasil yang dibuat:**
  - Terbentuk dokumen usulan masalah yang berisi latar belakang permasalahan, konteks pengguna, hasil wawancara, dan solusi yang diusulkan.
  - Ditentukan konsep utama program serta fitur-fitur yang akan dikembangkan pada tahap berikutnya.

---

## Entri 2 – Tahap 2: Rancangan dan Implementasi Program

- **Tanggal / Tahap:** 6 Desember 2026 / Tahap 2 (Rancangan dan Implementasi Program)
- **Pekerjaan yang dilakukan:**
  - Menyusun dokumen `rancangan.md` yang berisi konsep program, flowchart, pseudocode, struktur data, dan pembagian fungsi.
  - Merancang struktur data `struct Barang` dengan atribut ID, nama, harga, jumlah, prioritas, dan status rekomendasi.
  - Menggunakan array dengan kapasitas maksimal 50 data barang.
  - Merancang dan mengimplementasikan algoritma Bubble Sort untuk mengurutkan barang berdasarkan prioritas tertinggi ke terendah, kemudian harga termurah ke termahal.
  - Merancang dan mengimplementasikan Linear Search untuk mencari barang berdasarkan nama.
  - Mengembangkan algoritma rekomendasi pembelian menggunakan pendekatan greedy dengan mempertimbangkan sisa anggaran.
  - Membuat program `src/main.c` yang mencakup menu utama, pengaturan anggaran, penambahan barang, penampilan data, pengurutan, pencarian, rekomendasi pembelian, dan laporan.
  - Menambahkan lima data barang sebagai data simulasi awal.
  - Mengembangkan fungsi-fungsi pendukung untuk memisahkan setiap proses agar kode lebih terstruktur.

- **Kendala atau keputusan:**
  - Kendala: Menentukan urutan barang ketika terdapat beberapa barang dengan tingkat prioritas yang sama.
  - Keputusan: Menggunakan dua kriteria Bubble Sort, yaitu prioritas tertinggi sebagai kriteria utama dan harga termurah sebagai kriteria kedua.
  - Kendala: Menentukan rekomendasi pembelian agar tidak melebihi anggaran yang tersedia.
  - Keputusan: Menggunakan pendekatan greedy dengan memeriksa sisa anggaran sebelum menentukan apakah barang dapat dibeli atau ditunda.
  - Kendala: Input pengguna berpotensi menyebabkan kesalahan ketika memasukkan karakter selain angka.
  - Keputusan: Mengembangkan mekanisme validasi input agar program dapat menangani masukan yang tidak sesuai.

- **Perubahan / hasil yang dibuat:**
  - Terbentuk dokumen rancangan program yang mencakup flowchart, pseudocode, struct, dan pembagian fungsi.
  - Terbentuk implementasi program bahasa C yang mengintegrasikan fitur-fitur utama.
  - Program memiliki menu utama dengan delapan pilihan dan mendukung pengelolaan maksimal 50 data barang.
  - Algoritma Bubble Sort, Linear Search, dan greedy telah diintegrasikan ke dalam program.

---

## Entri 3 – Tahap 3: Pengujian, Penyempurnaan Validasi, dan Dokumentasi Akhir

- **Tanggal / Tahap:** [7 Desember 2026 / Tahap 3 (Pengujian, Penyempurnaan Validasi, dan Dokumentasi Akhir)
- **Pekerjaan yang dilakukan:**
  - Melakukan pengujian terhadap fitur-fitur program menggunakan beberapa skenario input.
  - Menguji fitur pengaturan anggaran, penambahan barang, penampilan data, pengurutan Bubble Sort, dan pencarian Linear Search.
  - Menguji rekomendasi pembelian menggunakan beberapa kondisi anggaran untuk memastikan total pembelian tidak melebihi anggaran.
  - Menyempurnakan validasi input menggunakan `fgets()` dan `strtoll()` agar program dapat menangani input berupa karakter yang tidak valid.
  - Menambahkan dukungan nama barang yang menggunakan spasi.
  - Menambahkan mekanisme pembaruan status rekomendasi ketika data barang atau anggaran mengalami perubahan.
  - Menyusun dokumen `pengujian.md` yang berisi informasi pengujian, tabel kasus uji, data simulasi, hasil yang diharapkan, hasil aktual, dan analisis pengujian.
  - Menyusun dan memperbarui dokumen `catatan-proses.md` sebagai riwayat pengerjaan proyek.
  - Menyiapkan dokumentasi akhir berupa kode program, rancangan, dan laporan pengujian.

- **Kendala atau keputusan:**
  - Kendala: Penggunaan `scanf()` pada versi awal program berpotensi menyebabkan masalah input ketika pengguna memasukkan karakter yang bukan angka, sehingga dapat mengakibatkan perulangan input yang tidak berhenti.
  - Keputusan: Memperbaiki mekanisme pembacaan input menggunakan `fgets()` dan `strtoll()` agar input dapat divalidasi sebelum diproses.
  - Kendala: Status rekomendasi sebelumnya dapat menjadi tidak sesuai ketika pengguna mengubah anggaran atau menambahkan barang baru.
  - Keputusan: Menambahkan fungsi `resetRekomendasi()` untuk memperbarui status barang sebelum perhitungan rekomendasi dilakukan kembali.
  - Kendala: Diperlukan pengujian terhadap berbagai kondisi, termasuk barang ditemukan, barang tidak ditemukan, anggaran terbatas, dan input tidak valid.
  - Keputusan: Menyusun skenario Black Box Testing untuk memeriksa kesesuaian hasil program dengan hasil yang diharapkan.

- **Perubahan / hasil yang dibuat:**
  - Program dikembangkan dengan mekanisme validasi input yang lebih baik dan pengelolaan data yang lebih terstruktur.
  - Tersusun dokumen `pengujian.md` sebagai dokumentasi proses pengujian program.
  - Tersusun dokumen `catatan-proses.md` yang mencatat perkembangan proyek dari tahap usulan masalah hingga implementasi dan pengujian.
  - Seluruh dokumentasi proyek disiapkan untuk melengkapi repository GitHub dan kebutuhan presentasi akhir.
