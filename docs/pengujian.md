##. Tabel Kasus Uji

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| --- | --- | --- | --- | --- | --- |
| 1 | **Menampilkan data awal:** Jalankan program, kemudian pilih menu 3 (Tampilkan Barang). | Program menampilkan 5 data barang simulasi beserta nama, harga, jumlah, dan prioritasnya. | Berhasil. | DAFTAR BARANG
1. Buku | Rp35000 | Jumlah: 1 | Prioritas: 3
2. Flashdisk | Rp65000 | Jumlah: 1 | Prioritas: 3
3. Headphone | Rp150000 | Jumlah: 1 | Prioritas: 2
4. Tas | Rp180000 | Jumlah: 1 | Prioritas: 2
5. Lampu | Rp90000 | Jumlah: 1 | Prioritas: 1 | Data awal dimuat melalui fungsi `muatDataContoh()`. |
| 2 | **Pengaturan anggaran:** Pilih menu 1, kemudian masukkan nominal 500000. | Program menerima nominal dan menampilkan anggaran sebesar Rp500.000 pada menu utama. | Diisi setelah pengujian. | Belum diuji | Pengaturan anggaran menggunakan fungsi `aturAnggaran()`. |
| 3 | **Penambahan barang:** Pilih menu 2, masukkan nama Buku Matematika, harga 40000, jumlah 2, dan prioritas 3. | Program berhasil menyimpan data barang baru dan menampilkan pesan bahwa barang berhasil ditambahkan. | Diisi setelah pengujian. | Belum diuji | Nama barang mendukung spasi dan data disimpan ke dalam array `struct Barang`. |
| 4 | **Pengurutan data (Bubble Sort):** Pilih menu 4 menggunakan lima data contoh. | Barang terurut berdasarkan prioritas tertinggi ke terendah. Jika prioritas sama, harga termurah berada di urutan pertama. | Diisi setelah pengujian. | Belum diuji | Menggunakan dua kriteria pengurutan pada fungsi `urutkanPrioritas()`. |
| 5 | **Pencarian barang ditemukan (Linear Search):** Pilih menu 5, kemudian cari nama Buku. | Program menampilkan informasi barang yang ditemukan, meliputi ID, nama, harga, jumlah, dan prioritas. | Diisi setelah pengujian. | Belum diuji | Pencarian menggunakan fungsi `cariBarang()` dan tidak membedakan huruf besar maupun kecil. |
| 6 | **Pencarian barang tidak ditemukan:** Pilih menu 5, kemudian cari nama Sepatu. | Program menampilkan pesan bahwa barang tidak ditemukan. | Diisi setelah pengujian. | Belum diuji | Kondisi barang tidak ditemukan ditangani menggunakan variabel `ditemukan`. |
| 7 | **Rekomendasi pembelian:** Atur anggaran Rp500.000, kemudian pilih menu 6 menggunakan lima data contoh. | Program merekomendasikan Buku, Flashdisk, Headphone, dan Tas. Lampu ditunda. Total pembelian Rp430.000 dan sisa anggaran Rp70.000. | Diisi setelah pengujian. | Belum diuji | Menggunakan pendekatan greedy dengan mempertimbangkan prioritas, harga, jumlah, dan sisa anggaran. |
| 8 | **Laporan pembelian:** Setelah rekomendasi dihitung, pilih menu 7. | Program menampilkan daftar barang dibeli, barang ditunda, jumlah masing-masing, total pembelian, dan sisa anggaran. | Diisi setelah pengujian. | Belum diuji | Laporan menggunakan fungsi `tampilkanLaporan()`. |
| 9 | **Validasi input angka:** Masukkan karakter abc pada input anggaran atau menu utama. | Program menolak input yang tidak berupa angka dan meminta pengguna memasukkan kembali nilai yang benar. | Diisi setelah pengujian. | Belum diuji | Menggunakan `fgets()` dan `strtoll()` pada fungsi `inputAngka()`. |
| 10 | **Validasi prioritas dan kapasitas:** Tambahkan barang dengan prioritas 5, kemudian uji penambahan ketika jumlah data sudah mencapai 50. | Program menolak prioritas di luar rentang 1–3 dan menolak penambahan ketika kapasitas array sudah penuh. | Diisi setelah pengujian. | Belum diuji | Validasi dilakukan pada fungsi `tambahBarang()` dan menggunakan konstanta `MAX_BARANG`. |
