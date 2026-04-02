#include <stdio.h>

int main() {

    int i, j, n;

    printf("Enter a number: ");
    scanf("%d", &n);

    j = n - 1;

    for(i = 0; i < n; i++) 
        printf("%d,%d\t", i, j--);

    return 0;
}