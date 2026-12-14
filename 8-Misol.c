// Uy ishi.
// 8-Misol: Son qidirish.

#include <stdio.h>

int main() {

    int numbers[10]={1,2,3,4,5,6,7,8,9,10};
    int son;
    int topildi=0;
    
    printf("Son kiriting:");
    scanf("%d", &son);
    for(int i=0; i<10; i++){
        if( numbers[i]==son){
            topildi=1;
            break;
        }
       
        
    }
    if(topildi==1){
        printf("Son mavjud:");
    }else{
        printf("Son Mavjud emas:");
    }
    return 0;
}2