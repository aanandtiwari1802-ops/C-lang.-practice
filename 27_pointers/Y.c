#include <stdio.h>

int main() {

    int y;

    int *q = &y;

    printf("Before: %d", y);

    *q = 34;

    printf("\nAfter: %d", y);

    return 0;
}