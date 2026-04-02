#include <stdio.h>

int main() {

    int i, j, n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 0, j = n - 1; i < n; i++, j--) 
        printf("(%d,%d)\t", i, j);

    return 0;
}