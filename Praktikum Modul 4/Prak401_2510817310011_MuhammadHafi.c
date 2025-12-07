#include <stdio.h>

int main() {
    int kelipatan;
    char pengganti[50];

    printf("Masukkan Angka Kelipatan dan Pengganti: ");
    scanf("%d %s", &kelipatan, pengganti);

    for (int x = 1; x <= 50; x++) {
        if (x % kelipatan == 0) {
            printf("%s ", pengganti);
        } else {
            printf("%d ", x);
        }
    }

    return 0;
}