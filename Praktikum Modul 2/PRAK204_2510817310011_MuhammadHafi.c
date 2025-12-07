#include <stdio.h>

int main() {
    double r, h;
    double V, L, K;

    printf("Masukkan Jari-Jari: ");
    if (scanf("%lf", &r) != 1) return 1;
    printf("Masukkan Tinggi: ");
    if (scanf("%lf", &h) != 1) return 1;

    V = (22.0 * r * r * h) / 7.0;              
    L = (2.0 * 22.0 * r * (r + h)) / 7.0;      
    K = (2.0 * 22.0 * r) / 7.0;              

    printf("%.2f\n", V);
    printf("%.2f\n", L);
    printf("%.2f\n", K);

    return 0;
}
