#include <stdio.h>

int main() {

    int x[] = {10, 20, 30, 40, 50};

    int i, size = sizeof(x) / sizeof(int);

    for(i = size-1; i >= 0; i--)
        printf("%d\n", x[i]);
        
    return 0;
}