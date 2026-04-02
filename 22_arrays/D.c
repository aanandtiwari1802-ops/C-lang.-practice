#include <stdio.h>

int x[2][3];

int main() {

    printf("%d - %d\t", x[0][0], &x[0][0]);
    printf("%d - %d\t", x[0][1], &x[0][1]);
    printf("%d - %d\t", x[0][2], &x[0][2]);

    printf("\n\n%d - %d\t", x[1][0], &x[1][0]);
    printf("%d - %d\t", x[1][1], &x[1][1]);
    printf("%d - %d\t", x[1][2], &x[1][2]);
    

    return 0;
}