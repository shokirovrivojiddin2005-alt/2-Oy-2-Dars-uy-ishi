// Uy ishi.
//11-Misol. eng katta son topish.
#include <stdio.h>

int main() {
    int massiv[5] = {10, 50, 30, 50, 20};
    int eng_katta;
    int ikkinchi = 0;
    int topildi = 0;
    int i;

    // 1-qadam: eng katta sonni topish
    eng_katta = massiv[0];
    for (i = 1; i < 5; i++) {
        if (massiv[i] > eng_katta) {
            eng_katta = massiv[i];
        }
    }

    // 2-qadam: eng kattadan boshqa sonlar ichida eng kattasini topish
    for (i = 0; i < 5; i++) {
        if (massiv[i] != eng_katta) {
            if (topildi == 0 || massiv[i] > ikkinchi) {
                ikkinchi = massiv[i];
                topildi = 1;
            }
        }
    }

    printf("Ikkinchi eng katta son = %d\n", ikkinchi);

    return 0;
}