#include <stdio.h>

int main() {

    char x[] = "vishwambhar";
    char y[6];

    int i=0;

    printf("Before: x:>%s< - y:>%s<", x, y);
    
    while(y[i++]=x[i]);
    
    printf("\n\nAfter: x:>%s< - y:>%s<", x, y);

    return 0;
}