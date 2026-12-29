/*
 *Program  : Pencarian Data Mahasiswa
 *Nama     : Nida Haya Rizkiyah
 *Nim      : 12046126012
 *Kelas    : SI-A
 *Tanggal  : 03 Desember 2026
 *Deskripsi: 
*/
#include <stdio.h>
int main()
{
    int nim[10];
    int kunci, ketemu = 0, posisi = -1;
    int i;

    printf("=== PENCARIAN DATA MAHASISWA ===\n");
    printf("Masukkan 10 NIM Mahasiswa:\n");
    for (i = 0; i < 10; i++){
        printf("NIM ke-%d: ", i + 1);
        scanf("%d", &nim[i]);
    }

    printf("\nMasukkan NIM yang ingin dicari: ");
    scanf("%d", &kunci);

    //linier search
    for (i = 0; i < 10; i++){
        if (nim[i] == kunci){
            ketemu = 1;
            posisi = i;
            break; //berhenti, tidak perlu cari lebih lanjut
        }
    }

    //tampilkan hasil
    if (ketemu) {
        printf("NIM %d ditemukan di posisi ke-%d (indeks %d).\n", 
                kunci, posisi + 1, posisi);
    }else{
        printf("NIM %d tidak ditemukan dalam daftar.\n", kunci);
    }
    return 0;
}