#include <stdio.h>

int main() {

    int x[] = {2, 3};

    int *p = x;

    printf("%d", p);
    printf("\n%d", p + 1);

    // printf("\n%d", p * 1);
    // error: invalid operands to binary * (have 'int *' and 'int')
    
    // printf("\n%d", p / 1);
    // error: invalid operands to binary / (have 'int *' and 'int')
    
    printf("\n%d", p - 1);

    return 0;
}