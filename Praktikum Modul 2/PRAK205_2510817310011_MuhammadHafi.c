#include <stdio.h>
#include <math.h>

int main() {
    int Tinggi, Miring;
    double Alas, Keliling, Luas;

    printf("Masukkan Sisi A: ");
    if (scanf("%d", &Tinggi) != 1) return 1;

    printf("Masukkan Sisi B: ");
    if (scanf("%d", &Miring) != 1) return 1;

    Alas = sqrt(pow(Miring, 2) - pow(Tinggi, 2));
    Keliling = Alas + Miring + Tinggi;
    Luas = Alas * Tinggi / 2.0;

    printf("Alas: %.0f cm\n", Alas);
    printf("Tinggi: %d cm\n", Tinggi);
    printf("Keliling: %.0f cm\n", Keliling);
    printf("Luas: %.0f cm^2\n", Luas);

    return 0;
}
