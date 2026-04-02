#include <stdio.h>

int main() {

    int y = 23;

    unsigned long long x = &y;

    printf("%d", *x);

    return 0;
}


// error: invalid type argument of unary '*' (have 'long long unsigned int')