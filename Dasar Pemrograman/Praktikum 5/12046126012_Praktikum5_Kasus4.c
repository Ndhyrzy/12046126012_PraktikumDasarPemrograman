/*
* Program   : Sistem Operasi Matriks dengan Fungsi
* Nama      : Nida Haya Rizkiyah
* NIM       : 12046126012
* Kelas     : SI-A
* Tanggal   : 25 November 2026
* Deskripsi : 
*/
#include <stdio.h>

//Prototipe Fungsi
void inputNilai(float *uas, float *uts, float *tugas);
float hitungNilaiAkhir(float uas, float uts, float tugas);
char tentukanGrade(float nilai_akhir);

int main()
{
    float uas, uts, tugas;
    float nilai_akhir;
    char grade;

    printf("=== SISTEM PENILAIAN MAHASISWA SI ===\n");

    //fungi void: input lewat pointer (pass by reference)
    inputNilai(&uas, &uts, &tugas);
    
    //fungi non-void: hitung nilai akhir (pass by value)
    nilai_akhir = hitungNilaiAkhir(uas, uts, tugas);

    //fungi yang mengembalikan char: tentukan grade
    grade = tentukanGrade(nilai_akhir);

    //Tampilkan Hasil
    printf("\n=== HASIL PENILAIAN ===\n");
    printf("Nilai UAS     : %.2f\n", uas);
    printf("Nilai UTS     : %.2f\n", uts);
    printf("Nilai Tugas   : %.2f\n", tugas);
    printf("Nilai Akhir   : %.2f\n", nilai_akhir);
    printf("Grade         : %c\n", grade);
    if (grade == 'A' || grade == 'B' || grade == 'C') {
        printf("Status       : LULUS\n");
    }else{
        printf("Status       : TIDAK LULUS\n");
    }
    return 0;
}

void inputNilai(float *uas, float *uts, float *tugas) {
    printf("Masukkan nilai UAS  : ");
    scanf("%f", uas); // tidak perlu & lagi, uas sudah alamat
    printf("Masukkan nilai UTS  : ");
    scanf("%f", uts);
    printf("Masukkan nilai Tugas  : ");
    scanf("%f", tugas);
}

float hitungNilaiAkhir(float uas, float uts, float tugas) {
    return (uas * 0.4) + (uts * 0.3) + (tugas * 0.3);
}

char tentukanGrade(float nilai_akhir) {
    if (nilai_akhir >= 85) return 'A';
    else if (nilai_akhir >= 70) return 'B';
    else if (nilai_akhir >= 55) return 'C';
    else if (nilai_akhir >= 40) return 'D';
    else return 'E';
}