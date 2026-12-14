// Uy ishi.
// 10-Misol: sonlarni ozgartrish.

#include <stdio.h>

int main() {
    int massiv[5] = {10, 20, 30, 40, 50};
    int vaqtinchalik;
    int i;

    vaqtinchalik = massiv[0];
    massiv[0] = massiv[4];
    massiv[4] = vaqtinchalik;

    for (i = 0; i < 5; i++) {
        printf("%d ", massiv[i]);
    }

    return 0;
}