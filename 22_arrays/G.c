#include <stdio.h>

// int x[2][3];
int x[3][2];

int main() {

    int i;

    int size = sizeof(x) / sizeof(x[0]);

    for(i=0;i<size;i++)
        printf("%d\n", x[i]);

    return 0;
}