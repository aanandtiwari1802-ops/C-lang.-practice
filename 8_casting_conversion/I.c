#include <stdio.h>

int main() {

    char m = 'A';
    short n = 2;
    
    int x = sizeof(m + n);

    printf("%d", x);

    return 0;
}