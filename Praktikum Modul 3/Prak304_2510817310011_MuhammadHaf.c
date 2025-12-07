#include <stdio.h>

int main(){
    int angka;
    printf("Masukkan Angka: ");
    scanf("%d", &angka);

if (angka == 0){
    printf("Nol");
}
else if ( angka <= 9){
    printf("Satuan");
} 
else if ( angka == 10 || (angka < 100 && angka > 19)){
    printf("Puluhan");
} 
else if ( angka < 20){
    printf("Belasan");
}   
else{
    printf("Anda Menginput Melebihi Limit Bilangan");
}
return 0;
}