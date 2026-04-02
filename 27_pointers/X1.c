#include <stdio.h>

void pro(int *x) {
    *x = *x + 2;
}

int main() {

    int a = 11;

    printf("Before: %d\n", a);

    // pass by reference
    pro(&a);

    printf("After: %d\n", a);


    return 0;
}