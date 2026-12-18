#include "stdio.h"

int maximum(int ian[]){ 
    int max = ian[0];
    for(int i = 1; i < 10; i++){
        if(ian[i] > max){
            max = ian[i];
        }
    }
    return max;
}
int minimum(int dasmarinas[]){ 
    int min = dasmarinas[0];
    for(int i = 1; i < 10; i++){
        if(dasmarinas[i] < min){
            min = dasmarinas[i];
        }
    }
    return min;
}
void main(){
    int x[10] = {11,2,3,4,-5,6,7,8,9,10};
    printf("maximum is %i\n", maximum(x));
    printf("minimum is %i\n", minimum(x));
}