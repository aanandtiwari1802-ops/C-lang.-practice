#include <stdio.h>

int main() {

    // char x[70];
    char x[70] = {};

    int i;

    for(i=0; i<70; i++)
        printf("-%c-\t", x[i]);

    return 0;
}