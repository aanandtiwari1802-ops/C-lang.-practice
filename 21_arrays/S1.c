#include <stdio.h>

int main() {

    int a = 2, b = 3;

    int c;

    printf("%d - %d", a, b);
    
    a = a + b;
    b = a - b;
    a = a - b;

    printf("\n%d - %d", a, b);

    return 0;
}