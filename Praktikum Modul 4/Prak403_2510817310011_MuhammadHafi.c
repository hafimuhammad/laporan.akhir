#include <stdio.h>

int main(){
    int a, b;
    printf("Masukkan Dua Angka: ");
    scanf("%d %d",&a, &b);

    if(a < b){
        int pertama = a, kedua = b;
        while (pertama <= b && kedua >= a){
            printf("%d %d",pertama, kedua);
            pertama++;
            kedua--;
            if(pertama <= b && kedua >= a){
            printf(" - ");
            }
        }
    }
    else{
        int pertama = a, kedua = b;
        while (pertama >= b && kedua <= a){
            printf("%d %d",pertama,kedua);
            pertama--;
            kedua++;
            if (pertama >= b && kedua <= a){
                printf(" - ");
            } 
        }
    } 
    return 0;    
}