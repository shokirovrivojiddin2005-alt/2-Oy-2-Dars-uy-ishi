// Uy ishi.
// 6-Misol: Min son chiqarish.

#include <stdio.h>

int main() {
    int numbers[10]={4,6,8,7,9,4,2,4,5,8};
    
    int size=sizeof(numbers)/ sizeof(numbers[0]);
    int min=numbers[0];

    for(int i=1; i<size; i++){
        if(min>numbers[i]){
           min=numbers[i];
        }
    }
    printf("%d", min);
    
    return 0;
}