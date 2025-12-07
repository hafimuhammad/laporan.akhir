#include <stdio.h>

int main(){
    int angka;
    printf("Masukkan angka: ");
    scanf("%d", &angka);
    
    if (angka > 0)
    {
        printf("positif");
    }
    else if (angka == 0)
    {
        printf("nol");
    }
    else{
        printf("negatif");
    }

return 0;
}