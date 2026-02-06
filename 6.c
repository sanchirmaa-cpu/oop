#include <stdio.h>
#include <math.h>

int main() {
    int K[10]; 
    int plus=2, a=0, b=0, c=0, d=0;

    for(int i=0; i<10; i++){
        K[i]=plus;
        plus++;
    }

    for(int i=0; i<10; i++){
        if(K[i]%2!=0)
            a++;
        else
            b++;

        if(K[i]%3==0 && K[i]%5!=0)
            c++;

        for (int j = 2; j * j <= K[i]; j += 2) {
            if (j * j == K[i]) {
                d++;
                break;
            }
        }
    }

    printf("a=%d\n", a);
    printf("b=%d\n", b);
    printf("c=%d\n", c);
    printf("d=%d", d);

    return 0;
}