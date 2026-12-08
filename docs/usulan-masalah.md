# USULAN MASALAH
## Sistem Perencanaan Pembelian Barang Berdasarkan Anggaran dan Prioritas

### 1. Konteks dan Pengguna
Permasalahan ini sering terjadi pada mahasiswa ketika ingin membeli berbagai kebutuhan kuliah maupun kebutuhan pribadi untuk menunjang aktivitas sehari-hari. Pengguna utama program ini adalah mahasiswa yang memiliki anggaran terbatas dan perlu mengatur pembelian barang berdasarkan tingkat kepentingannya.

### 2. Masalah dan Cara Saat Ini
Mahasiswa sering mengalami kesulitan dalam menentukan barang yang harus dibeli terlebih dahulu ketika memiliki banyak kebutuhan dengan anggaran terbatas. Pengeluaran yang tidak terencana dapat menyebabkan anggaran bulanan cepat habis. Selain itu, kebiasaan tidak mencatat pengeluaran membuat mahasiswa kesulitan mengevaluasi penggunaan uang. Selama ini, perencanaan pembelian umumnya dilakukan secara manual tanpa sistem pengurutan prioritas yang terstruktur.

### 3. Bukti Tahap Empathize
Berdasarkan wawancara singkat dengan seorang mahasiswa yang sudah dilakukan, didapatkan bahwa:

- Ia pernah mengalami kondisi ketika saldo bulanan menipis menjelang akhir bulan akibat pengeluaran yang kurang terkendali.
- Ia berpendapat bahwa kebutuhan harus dibedakan dari keinginan, serta kebutuhan primer perlu didahulukan.
- Ia jarang mencatat pengeluaran sehingga kesulitan mengevaluasi penggunaan uang setiap bulan.

Hasil wawancara menunjukkan perlunya alat bantu untuk merencanakan pembelian dan mengendalikan pengeluaran berdasarkan anggaran dan tingkat kepentingan barang.

### 4. Solusi dan Manfaat
Solusi yang ditawarkan adalah membuat program Sistem Perencanaan Pembelian Barang Berdasarkan Anggaran dan Prioritas menggunakan bahasa C berbasis terminal.

Program memungkinkan pengguna memasukkan anggaran, mencatat daftar barang beserta harga, jumlah, dan tingkat prioritasnya. Program kemudian mengurutkan barang berdasarkan prioritas tertinggi ke terendah. Jika terdapat barang dengan prioritas yang sama, barang dengan harga lebih murah akan didahulukan.

Selanjutnya, program memberikan rekomendasi barang yang dapat dibeli selama total pengeluaran tidak melebihi anggaran. Program juga menyediakan fitur pencarian barang, pengurutan, serta laporan total pembelian dan sisa anggaran.

### 5. Batasan
Program hanya digunakan untuk membantu perencanaan pembelian berdasarkan data yang dimasukkan secara manual. Program tidak melakukan transaksi pembelian, membandingkan harga secara langsung dari toko, terhubung dengan layanan pembayaran, atau melakukan pencatatan transaksi keuangan otomatis. Kapasitas data dibatasi sesuai rancangan program.

### 6. Rencana Data, Sorting, dan Searching
- **Rencana data:** Menggunakan array of struct dengan atribut ID, nama barang, harga, jumlah, prioritas, dan status rekomendasi pembelian.
- **Sorting:** Menggunakan algoritma Bubble Sort untuk mengurutkan barang berdasarkan prioritas tertinggi ke terendah. Jika prioritas sama, barang dengan harga lebih murah ditempatkan lebih dahulu.
- **Searching:** Menggunakan algoritma Linear Search untuk mencari barang berdasarkan nama yang dimasukkan pengguna.
- **Pengolahan data:** Menghitung total kebutuhan, menentukan rekomendasi pembelian sesuai anggaran, serta menghitung sisa anggaran.