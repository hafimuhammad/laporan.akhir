#include <stdio.h>

int reverse(int nilai) {
    int sisa, hasil = 0;
    while (nilai != 0) {
        sisa = nilai % 10;
        hasil = hasil * 10 + sisa;
        nilai /= 10;
    }
    return hasil;
}

int main() {
    int A, B;
    scanf("%d %d", &A, &B);
    A = reverse(A);
    B = reverse(B);
    int C = A + B;
    printf("%d\n", reverse(C));
    return 0;
}
