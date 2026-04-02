#include <stdio.h>

int main() {

    char m = 'A';
    char n = 'B';
    
    int x = sizeof(m + n);

    printf("%d", x);

    return 0;
}