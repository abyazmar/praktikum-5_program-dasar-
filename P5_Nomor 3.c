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
int main()
{
    int harga, diskon;
    printf("=== Program Besar Potongan Harga (Diskon) === \n\n");
    printf("Inputkan jumlah total harga pembelian = ");
    scanf("%d", &harga);
    
    if(harga >= 100000)
    {
        diskon = harga * 0.05;
        printf("Maka Total pembelian anda adalah = %d\n", diskon);
        printf("Anda mendapatkan diskon\n");
    }
    else
    {
        printf("Maka total pembelian anda adalah = %d\n", harga);
        printf("Anda tidak mendapatkan diskon\n");
    }
}
