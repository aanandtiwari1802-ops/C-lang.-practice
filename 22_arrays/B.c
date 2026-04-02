#include <stdio.h>

int x[2][3];

int main() {

    printf("%d %d %d", x[0][0], x[0][1], x[0][2]);
    printf("\n%d %d %d", x[1][0], x[1][1], x[1][2]);

    return 0;
}