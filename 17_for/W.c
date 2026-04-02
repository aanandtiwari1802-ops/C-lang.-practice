#include <stdio.h>

int main() {

    int i, n, t;

    printf("Enter an input for t: ");
    scanf("%d", &t);
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i < n; i=i+t) {
        printf("%d\n", i);
    }

    return 0;
}