/*
    Nama: [Habibi Mulya Asmara]
    NIM: [4124600028]
    Kelas: [2 Mekatronika A]
    Praktik: 5 – Pemrograman
    Tugas: [P5]
    Deskripsi singkat: [Membuat program dasar C]
    Tanggal: [14 September 2025]
*/

#include<stdio.h>
int main(){
    float bil1, bil2;

    printf("=== Program Pembagian Dua Bilangan === \n");

    printf("Masukkan bilangan pertama = ");
    scanf("%f", &bil1);
    printf("Masukkan bilangan kedua = ");
    scanf("%f", &bil2);

    if(bil2 == 0){
        printf("\nError\n");
    }else{
        printf("%f / %f = %.3f", bil1, bil2, bil1 / bil2);
    }
}

