#include <stdio.h>

int maksimal(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int minimal(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int batas = 0;
    int maks = -100000;
    int minim = 100000;
    int bilangan;
    
    scanf("%d", &bilangan);
    
    while (batas < bilangan) {
        int x;
        scanf("%d", &x);
        maks = maksimal(maks, x);
        minim = minimal(minim, x);
        batas++;
    }
    
    printf("%d %d\n", maks, minim);
    
    return 0;
}
