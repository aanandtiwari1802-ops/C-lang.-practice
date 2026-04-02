#include <stdio.h>

int main() {

    double x = 23.45e+45;

    double *p = &x;

    printf("x: %e", x);
    printf("\n&x: %d", &x);
    printf("\np: %d", p);
    printf("\n&p: %d", &p);
    printf("\nvalue at p(*p): %e", *p);

    return 0;
}