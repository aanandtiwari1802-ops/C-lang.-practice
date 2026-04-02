#include <stdio.h>

int main() {

    int x[] = {12, 45, 67};

    int *p = x;

    printf("x[0]: %d - &x[0]: %d\n", x[0], &x[0]);
    printf("x[1]: %d - &x[1]: %d\n", x[1], &x[1]);
    printf("x[2]: %d - &x[2]: %d\n", x[2], &x[2]);

    return 0;
}