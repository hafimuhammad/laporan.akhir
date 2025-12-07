#include <stdio.h>

int main(){
    int detik_awal, detik_hari, detik_jam, detik_menit;
    printf("Masukkan detik: ");
    scanf("%d", &detik_awal);
    detik_hari = 86400;
    detik_jam = 3600;
    detik_menit = 60;

    int hari, sisa_hari, jam,  sisa_jam, menit, detik;
    hari = detik_awal / detik_hari;
    sisa_hari = detik_awal % detik_hari;
    
    jam = sisa_hari / detik_jam;
    sisa_jam = sisa_hari % detik_jam;
    
    menit = sisa_jam / detik_menit;
    detik = sisa_jam % detik_menit;
    
    if (detik_awal < detik_hari)
    {
        printf("%.2d:%.2d:%.2d",jam,menit,detik);
    }
    else{
        printf("%d hari %.2d:%.2d:%.2d",hari,jam,menit,detik);
    }
    return 0;
}