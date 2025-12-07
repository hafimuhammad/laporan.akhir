#include <stdio.h>
int main() {
    int batas;
    printf("Masukkan Batas Perulangan: ");
    scanf("%d", &batas);
    
    int x = 1;
    while (x <= batas) {
        printf("%d ", x);
        x += 2;
    }
    printf("\n");
    
    while (batas > 1) {
        printf("%d ", batas);
        batas -= 2;
    }
    
    return 0;
}
