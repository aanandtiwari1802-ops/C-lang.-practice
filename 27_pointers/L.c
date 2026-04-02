#include <stdio.h>

int main() {

    int x[] = {2, 3};

    int *p = &x[0];
    int *q = &x[1];

    printf("%d - %d", *p, p);
    printf("\n%d - %d", *q, q);

    printf("\n%d", q - p);

    return 0;
}