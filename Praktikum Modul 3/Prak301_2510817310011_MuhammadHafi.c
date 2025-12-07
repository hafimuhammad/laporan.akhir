#include <stdio.h>

int main() {
    int a, b, c; 
    printf("Masukan angka pertama: ");
    scanf("%d", &a);
    printf("Masukan angka kedua: ");
    scanf("%d", &b);
    printf("Masukan angka ketiga: ");
    scanf("%d", &c);
    
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    if (b > c) {
        int temp = b;
        b = c;
        c = temp;
    }
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    printf("urutan dari yang terkecil ke terbesar: %d %d %d\n", a, b, c);
    
    return 0;
}
