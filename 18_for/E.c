#include <stdio.h>

int main() {

    int i, n, p, mult = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Enter another number: ");
    scanf("%d", &p);

    for(i=0;i<p;i++) {
        mult = mult * n;
    }

    printf("%d", mult);
 

    return 0;
}