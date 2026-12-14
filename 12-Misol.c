// Uy ishi.
// 12-Misol: son qaysi qatorda qatnashgani topish.
#include <stdio.h>

int main() {
    int massiv[10];
    int son;
    int sanoq = 0;
    int i;

    printf("10 ta son kiriting:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &massiv[i]);
    }

    printf("Qidiriladigan sonni kiriting: ");
    scanf("%d", &son);

    for (i = 0; i < 10; i++) {
        if (massiv[i] == son) {
            sanoq++;
        }
    }

    printf("%d soni massivda %d marta qatnashgan.\n", son, sanoq);

    return 0;
}