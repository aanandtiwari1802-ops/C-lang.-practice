#include <stdio.h>

char x[10];

int main() {

    int i;

    for(i=0; i<10; i++)
        printf("-%d-\t", x[i]);
        // printf(">%c<\t", x[i]);

    return 0;
}