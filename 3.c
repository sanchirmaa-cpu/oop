#include <stdio.h>

int main() {
    int a=3, b=5;
    double s, c;

    c=sqrt(pow(a, 2) + b*b);
    printf("c=%lf\n", c);

    s=a*b/2.0; //s=(double)a*b/2
    printf("s=%lf", s); 

    return 0;
}