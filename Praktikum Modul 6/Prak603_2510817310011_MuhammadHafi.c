#include <stdio.h>

int main() {
    int x, y;
    scanf("%d %d", &x, &y);

    if (x != y) {
        printf("Jumlah tidak sama");
    } else {
        int a[200], b[200];

        for (int i = 0; i < x; i++) {
            scanf("%d", &a[i]);
        }

        for (int i = 0; i < x; i++) {
            scanf("%d", &b[i]);
        }

        for (int i = 0; i < x; i++) {
            a[x + i] = a[i];
        }

        for (int i = 0; i < x; i++) {
            b[x + i] = b[i];
        }

        for (int i = 0; i < x; i++) {
            printf("%d ", a[i] * b[i]);
        }
    }

    return 0;
}
