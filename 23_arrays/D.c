#include <stdio.h>

int main() {

    char x[10];
    int i;

    for(i=0; i<10; i++)
        printf("-%c-\t", x[i]);

    return 0;
}