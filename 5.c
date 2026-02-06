#include <stdio.h>

int main() {
    int x1=1, x2=1, x3=4, y1=1, y2=4, y3=1;
    double s;

    s=(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2))/2;

    if(s<0)
        s=-s;

    printf("s=%.1lf", s);

    return 0;

    
}