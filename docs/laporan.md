# Laporan Tugas Akhir: Sistem Perencanaan Pembelian Barang Berdasarkan Anggaran dan Prioritas

- **Nama Lengkap:** Khairu Fakhri Al Fatih
- **Kelas:** MKB 1A
- **Mata Kuliah:** Algoritma dan Pemrograman C
- **Program Studi:** Mekatronika dan Kecerdasan Buatan

---

## 1. Analisis Masalah dan Bukti Empathize

### Konteks, Pengguna, dan Masalah

Permasalahan ini dialami oleh mahasiswa yang memiliki berbagai kebutuhan kuliah maupun kebutuhan pribadi, tetapi harus mengelola pembelian dengan anggaran yang terbatas. Banyaknya kebutuhan yang harus dipenuhi sering kali membuat mahasiswa kesulitan menentukan barang mana yang harus dibeli terlebih dahulu.

Dalam kondisi tersebut, pembelian terkadang dilakukan tanpa perencanaan yang jelas. Akibatnya, anggaran dapat habis untuk membeli barang yang sebenarnya belum terlalu dibutuhkan, sementara kebutuhan yang lebih penting belum terpenuhi.

Oleh karena itu, diperlukan sebuah program yang dapat membantu mahasiswa mengelola daftar kebutuhan, menentukan tingkat prioritas pembelian, serta memberikan rekomendasi barang berdasarkan anggaran yang tersedia.

### Bukti Tahap Empathize

**Metode: Wawancara singkat dengan calon pengguna (mahasiswa).**

**Identitas responden:** Mahasiswa.

**Hasil wawancara:**

Berdasarkan wawancara yang dilakukan, diperoleh beberapa informasi:

- Responden pernah mengalami kesulitan mengatur anggaran karena terkadang melakukan pembelian yang tidak direncanakan.
- Responden merasa bahwa kebutuhan utama harus didahulukan dibandingkan kebutuhan sekunder maupun tersier.
- Responden mengalami kesulitan mengevaluasi pengeluaran karena tidak terbiasa mencatat setiap pembelian.
- Pengelolaan anggaran dan penentuan prioritas dianggap penting agar pengeluaran dapat lebih terkontrol.

Berdasarkan hasil wawancara tersebut, dapat disimpulkan bahwa mahasiswa membutuhkan sistem sederhana yang dapat membantu merencanakan pembelian barang berdasarkan tingkat kepentingan dan kemampuan anggaran.

---

## 2. Solusi dan Batasan Program

### Solusi dan Manfaat

Program berbasis terminal menggunakan bahasa C ini dirancang untuk membantu mahasiswa merencanakan pembelian berbagai kebutuhan berdasarkan anggaran dan tingkat prioritas.

Program memiliki beberapa fitur utama:

- **Pengaturan anggaran:** Pengguna dapat menentukan jumlah anggaran yang tersedia untuk pembelian barang.
- **Penambahan barang:** Pengguna dapat memasukkan nama barang, harga, jumlah, dan tingkat prioritas.
- **Pengelolaan data barang:** Program menampilkan daftar barang yang telah dimasukkan dalam bentuk tabel.
- **Pengurutan prioritas (sorting):** Mengurutkan barang berdasarkan prioritas tertinggi ke terendah. Jika prioritas sama, barang dengan harga termurah akan didahulukan.
- **Pencarian barang (searching):** Memungkinkan pengguna mencari barang berdasarkan nama.
- **Rekomendasi pembelian:** Program menentukan barang yang dapat dibeli berdasarkan urutan prioritas dan sisa anggaran.
- **Laporan pembelian:** Menampilkan barang yang direkomendasikan, barang yang ditunda, total pembelian, dan sisa anggaran.

### Batasan

- Program hanya mengelola satu anggaran pembelian dalam satu waktu.
- Data barang disimpan sementara di dalam memori menggunakan array dan tidak disimpan secara permanen setelah program ditutup.
- Kapasitas penyimpanan dibatasi maksimal 50 barang.
- Tingkat prioritas barang dibagi menjadi tiga kategori, yaitu prioritas 3 (tinggi), prioritas 2 (sedang), dan prioritas 1 (rendah).
- Pengurutan barang menggunakan algoritma Bubble Sort.
- Pencarian barang menggunakan algoritma Linear Search.
- Rekomendasi pembelian menggunakan pendekatan greedy berdasarkan urutan prioritas dan harga.
- Program dijalankan melalui terminal dan belum menggunakan antarmuka grafis (GUI).

---

## 3. Rancangan Data dan Pembagian Fungsi

### Rancangan Data (struct Barang)

Setiap barang direpresentasikan menggunakan `struct Barang` yang disimpan dalam array dengan kapasitas maksimal `MAX_BARANG = 50`.

Contoh struktur data:

```c
#define MAX_BARANG 50

struct Barang {
    int id;
    char nama[50];
    int harga;
    int jumlah;
    int prioritas;
    int status;
};
```

Keterangan atribut:

- `id`: Identitas atau nomor barang.
- `nama`: Nama barang yang akan dibeli.
- `harga`: Harga satuan barang.
- `jumlah`: Jumlah barang yang dibutuhkan.
- `prioritas`: Tingkat kepentingan barang (1–3).
- `status`: Status rekomendasi pembelian (1 = dibeli, 0 = ditunda).

Data barang dikelola menggunakan array of struct agar setiap barang dapat menyimpan beberapa informasi dalam satu struktur.

### Pembagian Fungsi di Luar main()

Program dibagi menjadi beberapa fungsi dengan tanggung jawab masing-masing:

1. `aturAnggaran()` – Mengatur jumlah anggaran yang tersedia untuk pembelian.
2. `tambahBarang()` – Menambahkan data barang berupa nama, harga, jumlah, dan prioritas.
3. `tampilkanBarang()` – Menampilkan seluruh data barang yang telah dimasukkan.
4. `urutkanPrioritas()` – Mengurutkan barang menggunakan algoritma Bubble Sort berdasarkan prioritas dan harga.
5. `cariBarang()` – Mencari barang berdasarkan nama menggunakan Linear Search.
6. `hitungRekomendasi()` – Menghitung rekomendasi pembelian berdasarkan urutan barang dan sisa anggaran.
7. `tampilkanLaporan()` – Menampilkan total pembelian, barang yang ditunda, dan sisa anggaran.
8. `muatDataContoh()` – Memasukkan lima data barang simulasi sebagai data awal.

Program utama `main()` bertugas menampilkan menu, menerima pilihan pengguna, dan menjalankan fungsi sesuai menu yang dipilih.

---

## 4. Alur Algoritma dan Alasan Pemilihan Sorting & Searching

### Alur Utama Program

Ketika program dijalankan, sistem memuat lima data barang simulasi. Pengguna kemudian dapat mengatur anggaran, menambahkan barang, menampilkan daftar barang, mengurutkan data, mencari barang, menghitung rekomendasi pembelian, dan melihat laporan.

Program menggunakan menu berulang sehingga pengguna dapat menjalankan beberapa fitur tanpa harus memulai ulang program. Program akan berhenti ketika pengguna memilih menu keluar.

### Pemilihan Algoritma Sorting: Bubble Sort (Ascending Harga dalam Prioritas)

**Cara kerja:**

- Program membandingkan dua barang yang bersebelahan.
- Barang dengan prioritas lebih tinggi ditempatkan lebih dahulu.
- Jika kedua barang memiliki prioritas yang sama, barang dengan harga lebih murah ditempatkan lebih dahulu.
- Proses perbandingan dan pertukaran dilakukan berulang hingga seluruh data berada dalam urutan yang sesuai.

**Alasan pemilihan:**

Bubble Sort dipilih karena memiliki konsep yang sederhana dan mudah dipahami serta diimplementasikan menggunakan bahasa C. Algoritma ini sesuai untuk kapasitas data yang relatif kecil, yaitu maksimal 50 barang.

Kompleksitas waktu Bubble Sort adalah O(n²), sedangkan kompleksitas ruang tambahannya adalah O(1).

### Pemilihan Algoritma Searching: Linear Search

**Cara kerja:**

- Program menerima nama barang yang ingin dicari.
- Program memeriksa setiap elemen array mulai dari indeks pertama.
- Setiap nama barang dibandingkan dengan nama yang dimasukkan pengguna.
- Jika ditemukan kecocokan, informasi barang ditampilkan.
- Jika seluruh data telah diperiksa dan tidak ditemukan kecocokan, program menampilkan pesan bahwa barang tidak ditemukan.

**Alasan pemilihan:**

Linear Search dipilih karena jumlah data relatif kecil dan pencarian dapat dilakukan tanpa harus mengurutkan data berdasarkan nama terlebih dahulu.

Selain itu, Linear Search memungkinkan program memeriksa seluruh data sehingga apabila terdapat beberapa barang dengan nama yang sama, seluruh data yang cocok dapat ditampilkan.

Kompleksitas waktu Linear Search adalah O(n), dengan kompleksitas ruang tambahan O(1).

### Algoritma Rekomendasi Pembelian: Greedy

**Cara kerja:**

- Program mengurutkan barang berdasarkan prioritas dan harga.
- Program memulai perhitungan dari anggaran awal.
- Setiap barang dihitung berdasarkan harga satuan dikalikan jumlah barang.
- Jika total biaya barang masih sesuai dengan sisa anggaran, barang direkomendasikan untuk dibeli.
- Jika biaya barang melebihi sisa anggaran, barang ditunda.
- Program tetap memeriksa barang berikutnya untuk melihat apakah masih ada barang yang dapat dibeli.
- Setelah seluruh barang diperiksa, program menampilkan total pembelian dan sisa anggaran.

**Alasan pemilihan:**

Pendekatan greedy digunakan karena program perlu menentukan rekomendasi pembelian secara bertahap berdasarkan urutan prioritas yang telah ditentukan.

Dengan pendekatan ini, barang yang lebih penting akan dipertimbangkan terlebih dahulu, sementara anggaran tetap diperiksa sebelum setiap pembelian direkomendasikan.

---

## 5. Ringkasan Hasil Pengujian

Pengujian program dilakukan menggunakan metode Black Box Testing untuk memastikan setiap fitur menghasilkan keluaran sesuai dengan rancangan.

Pengujian mencakup beberapa skenario, antara lain:

1. Menampilkan lima data barang simulasi.
2. Mengatur anggaran pembelian.
3. Menambahkan data barang baru.
4. Mengurutkan barang berdasarkan prioritas dan harga menggunakan Bubble Sort.
5. Mencari barang yang tersedia menggunakan Linear Search.
6. Mencari barang yang tidak tersedia.
7. Menghitung rekomendasi pembelian berdasarkan anggaran.
8. Menampilkan laporan pembelian.
9. Menguji validasi input berupa karakter yang tidak sesuai.
10. Menguji batas kapasitas penyimpanan data barang.

Hasil pengujian aktual dicatat dalam dokumen `pengujian.md`, yang mencakup skenario input, hasil yang diharapkan, hasil aktual, status pengujian, dan catatan.

### Kesimpulan

Program Sistem Perencanaan Pembelian Barang Berdasarkan Anggaran dan Prioritas dirancang untuk membantu mahasiswa mengelola kebutuhan pembelian secara lebih terstruktur.
Program mengintegrasikan konsep struktur data `struct`, array, fungsi, Bubble Sort, Linear Search, serta pendekatan greedy dalam proses rekomendasi pembelian.
Melalui program ini, pengguna dapat mengurutkan kebutuhan berdasarkan tingkat kepentingan, mencari barang, serta memperoleh rekomendasi pembelian dengan mempertimbangkan anggaran yang tersedia.
Keberhasilan setiap fitur dan kesesuaian hasil program ditentukan berdasarkan pengujian aktual yang telah dilakukan.
