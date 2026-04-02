#include <stdio.h>

int main() {

    int a = 7;

    printf("Before: %d\n", a);

    // a = a ^ 3;
    a ^= 3;

    printf("After: %d\n", a);

    return 0;
}