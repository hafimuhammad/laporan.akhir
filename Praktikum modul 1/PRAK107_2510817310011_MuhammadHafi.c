#include<stdio.h>

int main()
{
    int sisi_a = 4;
    int sisi_b = 5;
    int sisi_c = 7;
    int harga_tanah = 85000;
    int keliling = sisi_a + sisi_b + sisi_c;
    int total_biaya = keliling * harga_tanah;
   printf("Diketahui :\n"
           "Panjang sisi segitiga berturut-turut adalah %d, %d, dan %d\n"
           "Keliling Tanah Pak Dengklek adalah %d\n"
           "Harga tanah Per Meter adalah %d\n"
           "Jawaban :\n"
           "Biaya yang diperlukan Pak Dengklek adalah : Rp %d\n",
           sisi_a, sisi_b, sisi_c, keliling, harga_tanah, total_biaya);
    return 0;
}