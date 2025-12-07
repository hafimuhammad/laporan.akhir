#define _USE_MATH_DEFINES
#include <stdio.h>
#include <math.h>
int main() {
    int putaran = 5;
    float jarak_tempuh = 14.0f;
    float keliling, jari_jari;
    
    keliling = jarak_tempuh / putaran;
    jari_jari = keliling / (2 * M_PI);
    printf("Diketahui :\n");
    printf("Pak Dengklek mengelilingi taman = %d Putaran\n", putaran);
    printf("Jarak tempuh Pak Dengklek = %.0f Kilometer\n", jarak_tempuh);
    printf("Jawaban :\n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer\n", jari_jari);
    return 0;
}