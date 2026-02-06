#include <stdio.h>
int main (){
    long a, f=1, d;
    
    printf("a=");
    scanf("%ld", &a);
    
    while (a > 0){
        d = a % 10 ;
        a/=10;
        f = f * d;
    }
    printf("result: %ld", f);
    return 0;
}