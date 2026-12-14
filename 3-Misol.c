// Uy ishi.
// 3-Misol: elementlarni  yegindisi topish.

#include <stdio.h>

int main() {
    int numbers[5]={1,2,3,4,5};
    int summa=0;
    
    for(int i=0; i<5; i++){
    summa+=numbers[i];
    }
    printf("%d ", summa);
    return 0;
}