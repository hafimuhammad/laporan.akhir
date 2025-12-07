#include <stdio.h>

int main() 
{
    float harga_a = 400000;
    float harga_b = 350000;
    float diskon_a = 13.0 / 100.0;  
    float diskon_b = 21.0 / 100.0;  
    float harga_setelah_a = harga_a - (harga_a * diskon_a);
    float harga_setelah_b = harga_b - (harga_b * diskon_b);

    printf("Harga sepatu A adalah %.0f\n", harga_a);
    printf("Harga sepatu B adalah %.0f\n", harga_b);
    printf("Sepatu A mendapat diskon 13%% sehingga harganya menjadi %.0f\n", harga_setelah_a);
    printf("Sepatu B mendapat diskon 21%% sehingga harganya menjadi %.0f\n", harga_setelah_b);
    return 0;
}
