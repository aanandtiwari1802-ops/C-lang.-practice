#include <stdio.h>

int main() {

    short m = 3;
    short n = 2;
    
    int x = sizeof(m + n);

    printf("%d", x);

    return 0;
}