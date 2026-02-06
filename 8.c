#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    int arr[n], count = 0; 

    while (count<n) {
        int x, dav = 0;

        scanf("%d", &x);

        for(int i=0; i<count; i++) {
            if (arr[i]==x) {
                dav=1;
                break;
            }
        }

        if (dav) {
            printf("davhardaj bn. uur utga oruul\n");
        } else {
            arr[count] = x;
            count++;
        }
    }

    printf("Yalgatai elementi: ");
    for (int i=0; i<n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
