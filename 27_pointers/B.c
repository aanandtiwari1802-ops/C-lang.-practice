#include <stdio.h>

int main() {

    char x = 'T';

    char *p = &x;

    printf("x: %c", x);
    printf("\n&x: %d", &x);
    printf("\np: %d", p);
    printf("\n&p: %d", &p);
    printf("\nvalue at p(*p): %c", *p);

    return 0;
}