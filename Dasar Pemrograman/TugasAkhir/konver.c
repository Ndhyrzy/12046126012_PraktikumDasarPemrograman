#include <stdio.h>

int main() {
    char nama[4][12] = {"Celsius", "Fahrenheit", "Kelvin", "Reamur"};
    double hasil[4];
    double c;
    int pilih;

    printf("=== KONVERSI SUHU ===\n");
    printf("0. Celsius\n");
    printf("1. fahrenheit\n");
    printf("2. Kelvin\n");
    printf("3. Reamur\n");
    printf("Pilih satuan awal (0-3): ");
    scanf("%d", &pilih);

    printf("Masukkan nilai suhu: ");
    scanf("%lf", &c);

    if (pilih == 1) {
        c = (c - 32.0) * 5.0 / 9.0;
    }else if(pilih == 2){
        c = c - 273.15;
    }else if(pilih == 3){
        c = c * 5.0 / 4.0;
    }

    hasil[0] = c;
    hasil[1] = (c * 9.0 / 5.0) + 32;
    hasil[2] = c + 273.15;
    hasil[3] = c * 4.0 / 5.0;

    printf("\n=== HASIL KONVERSI ===\n");
    for (int i = 0; i < 4; i++){
        printf("%-12s : %.2lf\n", nama[i], hasil[i]);
    }

    return 0;
}