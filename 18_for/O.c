#include <stdio.h>

int main() {

    int i, j, n, t;

    printf("Enter a number: ");
    scanf("%d", &n);

    t = n * n;

    for(j=0;j<n;j++) {
        for(i=0;i<n;i++) {
            printf("%d ", t--);
        }
        printf("\n");
    }


    return 0;
}