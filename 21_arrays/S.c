#include <stdio.h>

int main() {

    int a = 2, b = 3;

    int c;

    printf("%d - %d", a, b);
    
    c = a;
    a = b;
    b = c;

    printf("\n%d - %d", a, b);

    return 0;
}