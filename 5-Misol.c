// Uy ishi.
// 5-Misol: Max son chiqarish.

#include <stdio.h>

int main() {
    int numbers[10]={4,6,8,1,9,4,0,4,5,8};
    
    int size=sizeof(numbers)/ sizeof(numbers[0]);
    int max=numbers[0];

    for(int i=1; i<size; i++){
        if(max<numbers[i]){
           max=numbers[i];
        }
    }
    printf("%d", max);
    
    return 0;
}