#include <stdio.h>

int main() {
    int arr[10] = {2, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    int i, j, flag;

    for (i=0; i<10; i++) {
        if (arr[i]<2)
            continue;

        flag = 1;
        for (j=2; j*j <= arr[i]; j++) {
            if (arr[i]%j==0) {
                flag=0; 
                break;
            }
        }
        if (flag)
            printf("%d ", arr[i]);
    }
    return 0;
}
  