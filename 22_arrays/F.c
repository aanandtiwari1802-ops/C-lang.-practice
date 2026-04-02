#include <stdio.h>

int x[3][2];

int main() {

    printf("%d - %d\n", x[0][0], &x[0][0]);
    printf("%d - %d\n", x[0][1], &x[0][1]);
    printf("%d - %d\n", x[1][0], &x[1][0]);

    printf("%d - %d\n", x[1][1], &x[1][1]);
    printf("%d - %d\n", x[2][0], &x[2][0]);
    printf("%d - %d\n", x[2][1], &x[2][1]);    

    return 0;
}