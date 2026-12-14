// Uy ishi.
// 7-Misol. manfiy va musbat son topish.

#include <stdio.h>

int main() {
    int numbers[10]={1,5,7,9,4,6,-7,-8,3,6};
    int  count=0, manfiy=0;
    
    for(int i=0; i<10; i++){
        if(numbers[i]>0){
             count++;
           
        }else if(numbers[i]<0){
             manfiy++;
            
        }
    }
     printf("musbat son: %d\n", count);
     printf("Manfiy son: %d\n",  manfiy);
    
    return 0;
}