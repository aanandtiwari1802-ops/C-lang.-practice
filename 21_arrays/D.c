#include <stdio.h>

char x[5];

int main() {
    char y[10];
    
    printf("%c %c %c %c %c %c %c %c %c %c", y[0], y[1], y[2], y[3], y[4], y[5], y[6], y[7], y[8], y[9]);
    printf("\n\n%c %c %c %c %c", x[0], x[1], x[2], x[3], x[4]);

    return 0;
}