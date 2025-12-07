#include <stdio.h>

int main() {
    int jumlah_pasukan_yz = 985730;
    int jumlah_pahlawan = 5;
    int jumlah_musuh_yang_dikalahkan = jumlah_pasukan_yz / jumlah_pahlawan;

    printf("Jumlah pasukan yang dibawa Yu Zhong = %d\n", jumlah_pasukan_yz);
    printf("Jumlah pahlawan = %d\n", jumlah_pahlawan);
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %d pasukan\n", jumlah_musuh_yang_dikalahkan);
    return 0;
}
