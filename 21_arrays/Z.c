#include <stdio.h>

short x[3] = {11,22,33};

int main() {

    printf("%d - %d", x[0], &x[0]);
    printf("\n%d - %d", x[1], &x[1]);
    printf("\n%d - %d", x[2], &x[2]);
    
    return 0;
}