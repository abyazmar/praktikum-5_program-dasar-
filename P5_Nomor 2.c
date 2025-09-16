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
    printf("Inputkan jumlah total Harga pembelian = ");
    scanf("%d", &harga);
    
    if(harga >= 100000)
    {
        diskon = harga * 0.05;
        printf("Maka harga diskon barang tersebut adalah = %d\n", diskon);
        int totalbelanja = harga - diskon;
        printf("maka total belanja anda setelah diskon adalah = %d\n", totalbelanja);
    }
    else
    {
        printf("total belanja anda tanpa diskon  = %d\n",harga);   
    }
}
