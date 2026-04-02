#include <stdio.h>

int main() {

    int x[] = {2, 3};

    int *p = &x[0];
    int *q = &x[1];

    printf("%d", *p);
    printf("\n%d", *q);


    printf("\n%d", p + q);
    printf("\n%d", p - q);
    printf("\n%d", p * q);
    printf("\n%d", p / q);


    return 0;
}


// K.c: In function 'main':
// K.c:14:22: error: invalid operands to binary + (have 'int *' and 'int *')
// K.c:16:22: error: invalid operands to binary * (have 'int *' and 'int *')
// K.c:17:22: error: invalid operands to binary / (have 'int *' and 'int *')