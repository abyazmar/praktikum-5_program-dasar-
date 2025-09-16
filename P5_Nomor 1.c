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
    int bilangan ;
    printf("===Program Bilangan Genap Ganjil=== \n") ;
    printf("Inputkan sebuah bilangan bulat = ") ;
    scanf("%d" , &bilangan) ;
    if(bilangan % 2 == 0)
    {
        printf("Bilangan yang di inputkan adalah = %d \n" , bilangan) ;
        printf("Bilangan tersebut adalah bilangan Genap") ;
    }
    else
    {
        printf("Bilangan yang di inputkan adalah = %d \n" , bilangan) ;
        printf("Bilangan tersebut adalah bilangan Ganjil") ;
    }
}