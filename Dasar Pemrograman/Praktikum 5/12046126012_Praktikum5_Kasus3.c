/*
* Program   : Tukar Nilai Dua Variabel
* Nama      : Nida Haya Rizkiyah
* NIM       : 12046126012
* Kelas     : SI-A
* Tanggal   : 25 November 2026
* Deskripsi : 
*/
#include <stdio.h>
//prototipe fungsi dengan prameter pointer (pass by reference)
void tukar(int *a, int *b);

int main()
{
    int angka_a, angka_b;

    printf("=== PROGRAM TUKAR NILAI ===\n");
    printf("Masukkan angka A : ");
    scanf("%d", &angka_a);
    printf("Masukkan angka B : ");
    scanf("%d", &angka_b);

    printf("\nSebelum tukar: A = %d, B = %d\n", angka_a, angka_b);

    //Pass by reference - kirim Alamat Variabel, bukan nilainya
    tukar(&angka_a, &angka_b);

    printf("\nSetelah tukar: A = %d, B = %d\n", angka_a, angka_b);    
    return 0;
}

void tukar(int *a, int *b) {
    int temp;
    temp = *a; // simpan nilai di alamat a ke temp
    *a = *b;  // isi alamat a dengan nilai di alamat b
    *b = temp;  // isi alamat b dengan nilai temp
}
