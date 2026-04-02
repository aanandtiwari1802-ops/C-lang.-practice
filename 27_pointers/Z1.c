#include <stdio.h>

int main() {

    int y = 23;

    // unsigned long long x = &y;
    int *x = &y;

    printf("%d", *x);

    return 0;
}
