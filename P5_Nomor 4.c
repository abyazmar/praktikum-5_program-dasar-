/*
    Nama: [Habibi Mulya Asmara]
    NIM: [4124600028]
    Kelas: [2 Mekatronika A]
    Praktik: 5 – Pemrograman
    Tugas: [P5]
    Deskripsi singkat: [Membuat program dasar C]
    Tanggal: [14 September 2025]
*/

#include <stdio.h>

int main() {
    int bilangan, i;
    int prima = 1;
    printf("++ Program Cek Bilangan Prima ++ \n");
   
    printf("\nMasukkan sebuah bilangan bulat = ");
    scanf("%d", &bilangan);

    if (bilangan <= 1) {
        printf("%d Bukan bilangan Prima\n", bilangan);
        printf("Masukkan bilangan lebih dari 1");
        return 0;
    } else {
        for (i = 2; i < bilangan; i++) {
            if (bilangan % i == 0) {
                prima = 0;
            }
        }
    }

    if (prima) {
        printf("%d merupakan bilangan prima\n", bilangan);
    } else {
        printf("%d Bukan merupakan bilangan prima\n", bilangan);
    }
}
