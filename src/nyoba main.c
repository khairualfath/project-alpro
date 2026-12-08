
#include <stdio.h>
#include <string.h>

#define MAX_BARANG 50

struct Barang {
    int id;
    char nama[50];
    int harga;
    int jumlah;
    int prioritas;
    int status;
};

struct Barang barang[MAX_BARANG];

int jumlahData = 0;
int anggaran = 0;

// Mengatur anggaran
void aturAnggaran() {
    printf("Masukkan anggaran: Rp");
    scanf("%d", &anggaran);

    if (anggaran < 0) {
        printf("Anggaran tidak valid!\n");
        anggaran = 0;
    }
}

// Menambahkan barang
void tambahBarang() {
    if (jumlahData >= MAX_BARANG) {
        printf("Kapasitas barang penuh!\n");
        return;
    }

    barang[jumlahData].id = jumlahData + 1;

    printf("Nama barang (tanpa spasi): ");
    scanf("%49s", barang[jumlahData].nama);

    printf("Harga barang: ");
    scanf("%d", &barang[jumlahData].harga);

    printf("Jumlah barang: ");
    scanf("%d", &barang[jumlahData].jumlah);

    printf("Prioritas (1-3): ");
    scanf("%d", &barang[jumlahData].prioritas);

    if (barang[jumlahData].harga <= 0 ||
        barang[jumlahData].jumlah <= 0 ||
        barang[jumlahData].prioritas < 1 ||
        barang[jumlahData].prioritas > 3) {
        printf("Data tidak valid!\n");
        return;
    }

    barang[jumlahData].status = 0;
    jumlahData++;

    printf("Barang berhasil ditambahkan!\n");
}

// Menampilkan barang
void tampilkanBarang() {
    if (jumlahData == 0) {
        printf("Belum ada data barang.\n");
        return;
    }

    printf("\nDAFTAR BARANG\n");

    for (int i = 0; i < jumlahData; i++) {
        printf("%d. %s | Rp%d | Jumlah: %d | Prioritas: %d\n",
            barang[i].id,
            barang[i].nama,
            barang[i].harga,
            barang[i].jumlah,
            barang[i].prioritas);
    }
}

// Bubble Sort
void urutkanPrioritas() {
    struct Barang temp;

    for (int i = 0; i < jumlahData - 1; i++) {
        for (int j = 0; j < jumlahData - i - 1; j++) {

            if (barang[j].prioritas < barang[j + 1].prioritas ||
               (barang[j].prioritas == barang[j + 1].prioritas &&
                barang[j].harga > barang[j + 1].harga)) {

                temp = barang[j];
                barang[j] = barang[j + 1];
                barang[j + 1] = temp;
            }
        }
    }

    printf("Data berhasil diurutkan!\n");
}

// Linear Search
void cariBarang() {
    char nama[50];
    int ditemukan = 0;

    printf("Masukkan nama barang: ");
    scanf("%49s", nama);

    for (int i = 0; i < jumlahData; i++) {
        if (strcmp(barang[i].nama, nama) == 0) {
            printf("Barang ditemukan!\n");
            printf("Nama: %s\n", barang[i].nama);
            printf("Harga: Rp%d\n", barang[i].harga);
            printf("Prioritas: %d\n", barang[i].prioritas);
            ditemukan = 1;
        }
    }

    if (!ditemukan) {
        printf("Barang tidak ditemukan.\n");
    }
}

// Menghitung rekomendasi
void hitungRekomendasi() {
    int sisa = anggaran;
    int total = 0;

    if (jumlahData == 0 || anggaran <= 0) {
        printf("Masukkan data barang dan anggaran terlebih dahulu.\n");
        return;
    }

    urutkanPrioritas();

    printf("\nREKOMENDASI PEMBELIAN\n");

    for (int i = 0; i < jumlahData; i++) {
        int biaya = barang[i].harga * barang[i].jumlah;

        if (biaya <= sisa) {
            barang[i].status = 1;
            sisa -= biaya;
            total += biaya;

            printf("[DIBELI] %s - Rp%d\n",
                barang[i].nama, biaya);
        } else {
            barang[i].status = 0;

            printf("[DITUNDA] %s - Rp%d\n",
                barang[i].nama, biaya);
        }
    }

    printf("\nTotal pembelian: Rp%d\n", total);
    printf("Sisa anggaran: Rp%d\n", sisa);
}

// Laporan
void tampilkanLaporan() {
    int total = 0;
    int ditunda = 0;

    for (int i = 0; i < jumlahData; i++) {
        if (barang[i].status == 1) {
            total += barang[i].harga * barang[i].jumlah;
        } else {
            ditunda++;
        }
    }

    printf("\n===== LAPORAN =====\n");
    printf("Anggaran: Rp%d\n", anggaran);
    printf("Total pembelian: Rp%d\n", total);
    printf("Sisa anggaran: Rp%d\n", anggaran - total);
    printf("Barang ditunda: %d\n", ditunda);
}

// Lima data simulasi
void muatDataContoh() {
    struct Barang contoh[5] = {
        {1, "Buku", 35000, 1, 3, 0},
        {2, "Flashdisk", 65000, 1, 3, 0},
        {3, "Headphone", 150000, 1, 2, 0},
        {4, "Tas", 180000, 1, 2, 0},
        {5, "Lampu", 90000, 1, 1, 0}
    };

    for (int i = 0; i < 5; i++) {
        barang[i] = contoh[i];
    }

    jumlahData = 5;
}

// Program utama
int main() {
    int pilihan;

    muatDataContoh();

    do {
        printf("\n===== SISTEM PERENCANAAN =====\n");
        printf("Anggaran: Rp%d\n", anggaran);
        printf("1. Atur Anggaran\n");
        printf("2. Tambah Barang\n");
        printf("3. Tampilkan Barang\n");
        printf("4. Urutkan Prioritas\n");
        printf("5. Cari Barang\n");
        printf("6. Rekomendasi Pembelian\n");
        printf("7. Tampilkan Laporan\n");
        printf("8. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1: aturAnggaran(); break;
            case 2: tambahBarang(); break;
            case 3: tampilkanBarang(); break;
            case 4: urutkanPrioritas(); break;
            case 5: cariBarang(); break;
            case 6: hitungRekomendasi(); break;
            case 7: tampilkanLaporan(); break;
            case 8: printf("Program selesai.\n"); break;
            default: printf("Pilihan tidak valid!\n");
        }

    } while (pilihan != 8);

    return 0;
}
