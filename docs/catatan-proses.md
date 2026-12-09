# Catatan Proses Pengerjaan

## Entri 1 – Tahap 1: Usulan Masalah

- **Tanggal / Tahap:** 30 November 2026 / Tahap 1 (Usulan Masalah)
- **Pekerjaan yang dilakukan:**
  - Menentukan topik proyek, yaitu Sistem Perencanaan Pembelian Barang Berdasarkan Anggaran dan Prioritas.
  - Mengidentifikasi permasalahan mahasiswa dalam mengelola kebutuhan pembelian dengan anggaran yang terbatas.
  - Menyusun dokumen `usulan-masalah.md` yang mencakup konteks pengguna, permasalahan, kondisi saat ini, dan solusi yang ditawarkan.
  - Melakukan wawancara singkat dengan calon pengguna untuk mengetahui pengalaman dalam mengatur anggaran dan menentukan prioritas kebutuhan.
  - Menentukan pendekatan penyelesaian masalah menggunakan pengurutan berdasarkan tingkat prioritas dan harga barang.

- **Kendala atau keputusan:**
  - Kendala: Mahasiswa sering mengalami kesulitan menentukan barang yang harus dibeli terlebih dahulu karena memiliki banyak kebutuhan dengan anggaran terbatas.
  - Keputusan: Mengembangkan program yang dapat mengurutkan kebutuhan berdasarkan prioritas tertinggi ke terendah. Jika prioritas sama, barang dengan harga lebih murah akan didahulukan.

- **Perubahan / hasil yang dibuat:**
  - Terbentuk dokumen usulan masalah yang menjelaskan permasalahan, calon pengguna, hasil wawancara, dan solusi inovatif.
  - Ditentukan topik proyek yang akan dikembangkan menggunakan bahasa C.

---

## Entri 2 – Tahap 2: Rancangan dan Progres Program

- **Tanggal / Tahap:** 6 Desember 2026 / Tahap 2 (Rancangan dan Progres Program)
- **Pekerjaan yang dilakukan:**
  - Menyusun dokumen `rancangan.md` yang berisi konsep program, alur kerja, pseudocode, flowchart, struktur data `struct`, dan pembagian fungsi.
  - Merancang struktur data `struct Barang` dengan atribut ID, nama, harga, jumlah, prioritas, dan status rekomendasi.
  - Menentukan penggunaan array dengan kapasitas maksimal 50 barang.
  - Merancang algoritma Bubble Sort untuk mengurutkan barang berdasarkan prioritas tertinggi dan harga termurah.
  - Merancang algoritma Linear Search untuk mencari barang berdasarkan nama.
  - Menentukan algoritma rekomendasi pembelian menggunakan pendekatan greedy.
  - Membuat kerangka awal program `src/main.c` yang mencakup menu utama, pengaturan anggaran, penambahan barang, pengurutan, pencarian, dan rekomendasi pembelian.

- **Kendala atau keputusan:**
  - Kendala: Menentukan urutan barang apabila terdapat beberapa barang dengan tingkat prioritas yang sama.
  - Keputusan: Menggunakan dua kriteria pengurutan, yaitu prioritas tertinggi sebagai kriteria utama dan harga termurah sebagai kriteria kedua.
  - Kendala: Memastikan rekomendasi pembelian tidak melebihi anggaran yang tersedia.
  - Keputusan: Menggunakan pemeriksaan sisa anggaran untuk menentukan apakah suatu barang dapat direkomendasikan atau harus ditunda.

- **Perubahan / hasil yang dibuat:**
  - Terbentuk dokumen rancangan program yang mencakup pseudocode, flowchart, struct, dan pembagian fungsi.
  - Terbentuk kode awal program bahasa C sebagai dasar pengembangan implementasi berikutnya.
  - Ditentukan algoritma utama yang akan digunakan dalam proyek, yaitu Bubble Sort, Linear Search, dan greedy.

---

## Entri 3 – Tahap 3: Implementasi Program

- **Tanggal / Tahap:** 7 Desember 2026 / Tahap 3 (Implementasi Program)
- **Pekerjaan yang dilakukan:**
  - Mengembangkan kode awal menjadi program yang lebih lengkap menggunakan bahasa C.
  - Membuat struktur data `struct Barang` dan array untuk menyimpan maksimal 50 data barang.
  - Mengembangkan fitur pengaturan anggaran, penambahan barang, dan penampilan daftar barang.
  - Mengimplementasikan Bubble Sort untuk mengurutkan barang berdasarkan prioritas dan harga.
  - Mengimplementasikan Linear Search untuk mencari barang berdasarkan nama.
  - Mengembangkan fitur rekomendasi pembelian menggunakan pendekatan greedy berdasarkan sisa anggaran.
  - Membuat fitur laporan yang menampilkan barang yang direkomendasikan, barang yang ditunda, total pembelian, dan sisa anggaran.
  - Menambahkan validasi input menggunakan `fgets()` dan `strtoll()` agar program dapat menangani input yang tidak sesuai.
  - Mengembangkan fungsi pendukung untuk memperbarui status rekomendasi ketika anggaran atau data barang mengalami perubahan.

- **Kendala atau keputusan:**
  - Kendala: Input nama barang perlu mendukung penggunaan spasi, sedangkan input angka harus dapat memeriksa karakter yang tidak sesuai.
  - Keputusan: Menggunakan `fgets()` untuk membaca input teks dan `strtoll()` untuk memvalidasi input angka.
  - Kendala: Status rekomendasi sebelumnya dapat menjadi tidak sesuai ketika anggaran atau daftar barang berubah.
  - Keputusan: Menambahkan fungsi `resetRekomendasi()` untuk mengembalikan status barang menjadi belum dievaluasi.
  - Kendala: Perhitungan harga dan jumlah barang berpotensi menghasilkan nilai yang terlalu besar.
  - Keputusan: Menggunakan tipe data `long long` untuk menyimpan harga dan hasil perhitungan biaya.

- **Perubahan / hasil yang dibuat:**
  - Terbentuk implementasi program yang mengintegrasikan seluruh fitur utama.
  - Program memiliki menu utama dengan delapan pilihan, termasuk pengaturan anggaran, tambah barang, sorting, searching, rekomendasi, dan laporan.
  - Program dilengkapi lima data barang sebagai simulasi awal.
  - Kode implementasi siap digunakan untuk proses pengujian dan penyempurnaan.

---

## Entri 4 – Tahap 4: Pengujian dan Laporan

- **Tanggal / Tahap:** [Isi tanggal pengerjaan] / Tahap 4 (Pengujian dan Laporan)
- **Pekerjaan yang dilakukan:**
  - Menyusun skenario pengujian menggunakan metode Black Box Testing.
  - Membuat daftar pengujian untuk setiap fitur program, mulai dari pengaturan anggaran hingga laporan pembelian.
  - Menyusun skenario pengujian algoritma Bubble Sort untuk memastikan urutan prioritas dan harga sesuai rancangan.
  - Menyusun skenario pengujian Linear Search untuk mencari barang yang tersedia maupun tidak tersedia.
  - Menyusun skenario pengujian rekomendasi pembelian menggunakan anggaran simulasi Rp500.000.
  - Menyusun pengujian validasi input, kondisi data kosong, serta kapasitas maksimal array.
  - Menyiapkan dokumen `pengujian.md` sebagai tempat pencatatan hasil pengujian dan analisis program.

- **Kendala atau keputusan:**
  - Kendala: Hasil pengujian aktual belum dapat dipastikan hanya berdasarkan rancangan dan kode program.
  - Keputusan: Melakukan pengujian langsung melalui terminal dan mencatat hasil berdasarkan keluaran program.
  - Kendala: Diperlukan pengujian terhadap beberapa kondisi anggaran untuk memastikan rekomendasi tidak melebihi batas yang tersedia.
  - Keputusan: Menggunakan beberapa skenario pengujian, termasuk anggaran cukup, anggaran terbatas, dan anggaran nol.

- **Perubahan / hasil yang dibuat:**
  - Terbentuk rancangan pengujian fungsional dan algoritma program.
  - Terbentuk dokumen awal `pengujian.md` yang berisi skenario pengujian, analisis, kendala, dan evaluasi program.
  - Pengujian aktual dan dokumentasi screenshot disiapkan untuk melengkapi laporan akhir.
