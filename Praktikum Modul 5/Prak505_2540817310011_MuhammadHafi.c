#include <stdio.h>
void Biodata(int a, char b[], char c[]) {
    int tahun_sekarang = 2020;
    int umur = tahun_sekarang - a;
    printf("Perkenalkan Nama Saya : %s\nUmur Saya : %d\nSaya Adalah Angkatan : %d\nAsal Saya dari : %s\n", b, umur, tahun_sekarang, c);
}
int main() {
    int tahunLahir;
    char Namaku[100], Asal[100];
    
    scanf("%d", &tahunLahir);
    scanf("%s", Namaku);  // Asumsikan input nama tanpa spasi
    scanf("%s", Asal);    // Asumsikan input asal tanpa spasi
    
    Biodata(tahunLahir, Namaku, Asal);
    
    return 0;
}