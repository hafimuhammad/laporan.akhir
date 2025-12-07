#include <stdio.h>
#include <math.h>

int main() 
{
    int alas = 5;
    int tinggi = 12;
    int miring = (int)sqrt(pow(alas, 2) + pow(tinggi, 2));
    int keliling = alas + tinggi + miring;
    float luas = (alas * tinggi) / 2.0;

    printf("Diketahui :\n");
    printf("Alas = %d cm\n", alas);
    printf("Tinggi = %d cm\n", tinggi);
    printf("Jawab :\n");
    printf("Sisi A = %d\n", tinggi);
    printf("Sisi B = %d\n", alas);
    printf("Sisi C = %d\n", miring);
    printf("Keliling = %d cm\n", keliling);
    printf("Luas = %.0f cm\n", luas);
    return 0;
}
