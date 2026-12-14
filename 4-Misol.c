// Uy ishi.
// 4-Misol: Toq sonlarni chiqarish.

#include <stdio.h>

int main() {

    int numbers[10]={3,6,4,8,9,5,9,1,3,6,};

    for(int i=0; i<10;i++){
        if(numbers[i]%2==1){
            printf("%d ", numbers[i]);
        }
    }
    return 0;
}