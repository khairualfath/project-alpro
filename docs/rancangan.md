# Rancangan Program: Sistem Perencanaan Pembelian Barang Berdasarkan Anggaran dan Prioritas

## 1. Rancangan Data (`struct` dan Konstanta)

Program menggunakan `MAX_BARANG = 50` sebagai kapasitas maksimal penyimpanan data barang. Setiap barang direpresentasikan menggunakan `struct Barang`.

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

| Atribut | Tipe Data | Fungsi |
|---|---|---|
| id | int | Nomor identitas barang |
| nama | char[50] | Nama barang |
| harga | int | Harga satuan barang |
| jumlah | int | Jumlah barang yang dibutuhkan |
| prioritas | int | Tingkat kepentingan barang (1–3) |
| status | int | Status rekomendasi pembelian |

**Ketentuan Prioritas:**

1. Prioritas 1 – Rendah.
2. Prioritas 2 – Sedang.
3. Prioritas 3 – Tinggi.

**Ketentuan Status:**

- `1` = Direkomendasikan untuk dibeli.
- `0` = Ditunda karena anggaran tidak mencukupi.

Data disimpan menggunakan array `barang[MAX_BARANG]` selama program berjalan.

---

## 2. Daftar Fungsi (di Luar `main()`)

Program dibagi menjadi beberapa fungsi agar setiap fitur memiliki tanggung jawab masing-masing.

| No. | Nama Fungsi | Tanggung Jawab |
|---|---|---|
| 1 | `aturAnggaran()` | Memasukkan atau mengubah jumlah anggaran dengan validasi input. |
| 2 | `tambahBarang()` | Memeriksa kapasitas array, membaca nama barang, harga, jumlah, dan prioritas, kemudian menyimpan data. |
| 3 | `tampilkanBarang()` | Menampilkan seluruh daftar barang dalam bentuk tabel serta menangani kondisi data kosong. |
| 4 | `urutkanPrioritas()` | Mengurutkan barang menggunakan Bubble Sort berdasarkan prioritas tertinggi ke terendah, kemudian harga termurah ke termahal. |
| 5 | `cariBarang()` | Mencari barang berdasarkan nama menggunakan Linear Search dan menampilkan data yang cocok. |
| 6 | `hitungRekomendasi()` | Menghitung total harga setiap barang, memeriksa sisa anggaran, dan menentukan status pembelian. |
| 7 | `tampilkanLaporan()` | Menampilkan anggaran awal, total pembelian, sisa anggaran, dan jumlah barang yang ditunda. |
| 8 | `muatDataContoh()` | Memasukkan lima data barang awal untuk simulasi program. |

Selain fungsi tersebut, `main()` bertanggung jawab menjalankan menu utama menggunakan perulangan dan `switch-case`.

---

## 3. Alur Program (Flowchart)

### Flowchart Lengkap Program

Flowchart lengkap menggambarkan proses program mulai dari inisialisasi data, pengaturan anggaran, pengelolaan barang, pengurutan, pencarian, rekomendasi pembelian, hingga program selesai.

### Flowchart Alur Utama (Mencakup Semua Menu)

[Flowchart Alur Utama](docs/01_Flowchart_Menu_Utama.drawio.png)

### Flowchart Bubble Sort

Algoritma Bubble Sort digunakan untuk mengurutkan data barang berdasarkan dua kriteria, yaitu prioritas dan harga.

[Flowchart Buble Sort](docs/02_Flowchart_Bubble_Sort.drawio.png)

**Kriteria pengurutan:**

- Prioritas 3 ditempatkan sebelum prioritas 2 dan 1.
- Jika prioritas sama, harga yang lebih murah ditempatkan lebih dahulu.
- Seluruh atribut barang tetap dipertahankan ketika proses pertukaran data dilakukan.

### Flowchart Linear Search

Linear Search digunakan untuk mencari barang berdasarkan nama dengan memeriksa data satu per satu.

[Flowchart Linear Search](docs/03_Flowchart_Linear_Search.drawio.png)

**Alasan pemilihan Linear Search:**

Linear Search dipilih karena jumlah data dibatasi maksimal 50 barang dan pencarian tidak mengharuskan data diurutkan berdasarkan nama terlebih dahulu. Algoritma ini juga memungkinkan program menemukan lebih dari satu data apabila terdapat nama barang yang sama.

---

## 4. Alur Algoritma dan Alasan Pemilihan Sorting & Searching

### Alur Utama Program

Saat dijalankan, program menginisialisasi data barang dan menampilkan menu utama. Pengguna dapat memilih menu untuk mengatur anggaran, menambahkan barang, menampilkan data, mengurutkan barang, mencari barang, menghitung rekomendasi pembelian, atau menampilkan laporan.

Program menggunakan perulangan `do-while` agar menu dapat digunakan berulang kali sampai pengguna memilih menu keluar.

Setiap input angka diperiksa terlebih dahulu untuk menghindari kesalahan input yang dapat menyebabkan program mengalami infinite loop.

### Pemilihan Algoritma Sorting: Bubble Sort (Prioritas dan Harga)

- **Cara kerja:** Program membandingkan dua barang yang berdekatan. Jika prioritas barang pertama lebih rendah, kedua barang ditukar. Jika prioritas sama, harga barang yang lebih mahal ditempatkan setelah barang yang lebih murah.
- **Alasan pemilihan:** Bubble Sort relatif mudah dipahami dan diterapkan untuk kapasitas data yang kecil, yaitu maksimal 50 barang. Algoritma ini juga memungkinkan penggunaan dua kriteria pengurutan secara bersamaan.

### Pemilihan Algoritma Searching: Linear Search

- **Cara kerja:** Program meminta pengguna memasukkan nama barang, kemudian memeriksa setiap elemen array dari indeks pertama hingga terakhir. Jika ditemukan nama yang cocok, informasi barang akan ditampilkan.
- **Alasan pemilihan:** Data barang tidak selalu diurutkan berdasarkan nama. Linear Search dapat langsung mencari seluruh data tanpa memerlukan pengurutan khusus terlebih dahulu.

### Algoritma Rekomendasi Pembelian (Greedy)

- **Cara kerja:** Program terlebih dahulu mengurutkan barang berdasarkan prioritas dan harga. Selanjutnya, program memeriksa total harga setiap barang berdasarkan jumlah yang dibutuhkan.
- **Aturan:** Jika total harga masih sesuai dengan sisa anggaran, barang direkomendasikan untuk dibeli. Jika tidak mencukupi, barang ditunda dan program melanjutkan pemeriksaan barang berikutnya.
- **Alasan pemilihan:** Pendekatan Greedy digunakan agar rekomendasi pembelian mengikuti urutan kepentingan barang dengan tetap memperhatikan keterbatasan anggaran.

---

## 5. Kendala Awal dan Upaya Perbaikan

- **Kendala:** Dalam bahasa C, penggunaan `scanf()` untuk membaca angka dan `fgets()` untuk membaca nama barang dapat menyebabkan masalah pada input buffer. Karakter newline (`\n`) yang masih tertinggal dapat mengganggu pembacaan input berikutnya. Selain itu, ketika pengguna memasukkan huruf pada menu angka, program berisiko mengalami perulangan tanpa akhir.

- **Upaya Perbaikan:** Menambahkan proses pembersihan input buffer menggunakan fungsi pembantu `bersihkanBuffer()` serta melakukan pemeriksaan nilai kembalian `scanf()` sebelum memproses input. Dengan demikian, input yang tidak valid dapat ditolak dan pengguna dapat kembali ke menu tanpa menyebabkan infinite loop.

---

## 6. Kapasitas dan Batasan Implementasi

- Kapasitas penyimpanan maksimal 50 barang.
- Program menggunakan satu anggaran yang dapat diubah oleh pengguna.
- Data barang hanya tersimpan selama program berjalan.
- Prioritas barang dibatasi pada nilai 1 sampai 3.
- Harga dan anggaran menggunakan bilangan bulat dalam satuan Rupiah.
- Program dijalankan melalui terminal menggunakan bahasa C.
- Rekomendasi pembelian mengikuti urutan prioritas dan harga, bukan mencari kombinasi pembelian paling optimal secara matematis.
