// Uy ishi.
// 2-Misol: foydalanuvchi son kiritganda sonlarni chiqarish.

#include <stdio.h>


int main() {

    int numbers[5];

    for (int i = 0; i < 5; i++){
        printf("Son kiriting: ");
        scanf("%d", &numbers[i]);
    }

    printf("Siz kiritgan sonlar:\n");

    for (int i = 0; i <5; i++){
        printf("%d ", numbers[i]);
    }
    
    return 0;
}
