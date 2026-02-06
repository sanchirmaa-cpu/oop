#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n;
    scanf("%d", &n); 
    int suudal[n];
    
    for (int i=0; i<n; i++) {
        suudal[i] = i+1;
    }

    srand(time(0));
    for (int i = n-1; i>0; i--) {
        int j = rand() % (i + 1);
        int temp = suudal[i];
        suudal[i] = suudal[j];
        suudal[j] = temp;
    }

    for (int i=0; i<n; i++) {
        printf("student%d:%d\n", i+1, suudal[i]);
    }

    return 0;
}
