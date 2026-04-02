#include <stdio.h>

int main() {

    char x[] = "mohan";
    char y[6];

    int i, size = sizeof(x);

    printf("Before: x:>%s< - y:>%s<", x, y);
    
    for(i=0;i<size;i++)
        y[i] = x[i];
    
    printf("\n\nAfter: x:>%s< - y:>%s<", x, y);

    return 0;
}