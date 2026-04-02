#include <stdio.h>

int main() {

    int a = 8;

    printf("Before: %d\n", a);

    // a = a | 5;
    a |= 5;

    printf("After: %d\n", a);

    return 0;
}