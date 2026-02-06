#include <stdio.h>
#include <stdlib.h> 
#include <time.h>   
#include <math.h>   

int main() {
    int n = 10;
    int arr[10];
    int sum = 0;
    double geo = 1.0; 

    srand(time(0)); 

    for (int i=0;  i<n; i++) {
        arr[i] = rand()%10+1; 
        printf("%d ", arr[i]);

        sum += arr[i];       
        geo *= arr[i];      
    }

    double arif = (double)sum/n;
    double geom = pow(geo, 1.0/n);

    printf("Arifmetik = %.2lf\n", arif);
    printf("Geometr  = %.2lf\n", geom);

    return 0;
}
