#include <stdio.h>

int main() {

    int x[2][3];

    printf("%d %d %d", x[0][0], x[0][1], x[0][2]);
    printf("\n%d %d %d", x[1][0], x[1][1], x[1][2]);
    
    x[0][0] = 11;
    x[0][1] = 22;
    x[0][2] = 33;

    x[1][0] = 99;
    x[1][1] = 88;
    x[1][2] = 77;
    
    printf("\n\n%d %d %d", x[0][0], x[0][1], x[0][2]);
    printf("\n%d %d %d", x[1][0], x[1][1], x[1][2]);

    return 0;
}