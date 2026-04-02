#include <stdio.h>

int main() {

    int i, n, t;

    printf("Enter an input for t: ");
    scanf("%d", &t);
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i < n/t; i++) {
        printf("%d\n", t * i);
    }

    return 0;
}