#include <stdio.h>

int main(){
    int i,x = 0;
    char opsi[5][20] = {"Penjumlahan","Pengurangan","Perkalian","Pembagian","Exit"};
    for ( i = 0; i <= 4; i++){
        printf("%d. %s\n",i + 1, opsi[i]);
    }
    int pilihan;
    float a, b;
    printf("Masukkan Pilihan: ");
    scanf("%d", &pilihan);
    if (pilihan == 5){
        printf("Terimakasih, telah menggunakan kalkulator Muhammad Hafi\n\n");
        return 0;
    }
    else if(pilihan > 5){
        printf("Input anda salah, silahkan coba lagi\n\n");
        return 0;
    }
    printf("Masukkan Nilai pertama: ");
    scanf("%f", &a);    
    printf("Masukkan Nilai Kedua: ");
    scanf("%f", &b);
    if(pilihan == 1){
        float hasil = a + b;
        printf("Hasil %s antara %.2f dengan %.2f adalah %.2f", opsi[0],a,b,hasil);
    }
    else if (pilihan == 2){
        float hasil = a - b;
        printf("Hasil %s antara %.2f dengan %.2f adalah %.2f", opsi[1],a,b,hasil);
    }
    else if (pilihan == 3){
        float hasil = a * b;
        printf("Hasil %s antara %.2f dengan %.2f adalah %.2f", opsi[2],a,b,hasil);
    }
    else if (pilihan == 4){
        float hasil = a / b;
        printf("Hasil %s antara %.2f dengan %.2f adalah %.2f", opsi[3],a,b,hasil);
    }
    
    return 0;
}