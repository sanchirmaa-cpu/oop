#include <stdio.h>

int main() {
    long a, d;
    int counter [10]={0};
    
    a = 112222333;
    
    while (a>0){
        d = a % 10;
        a/=10;
        
        counter[d]++;
    }
    
    int maxIndex = 0;
    for (int i = 0; i <10; i++){
        if(counter[maxIndex] < counter[i]){
            maxIndex = i;
        }
    }

    printf("result: %d -> %d", maxIndex, counter[maxIndex]);
    
    return 0;

}