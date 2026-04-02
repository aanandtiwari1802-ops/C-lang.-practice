#include <stdio.h>
#include <string.h>

int main() {

    char x[] = "vikas";
    char y[6];

    int i=0;

    printf("Before: x:>%s< - y:>%s<", x, y);
    
    // while(y[i++]=x[i]);
    strcpy(y, x);
    
    printf("\n\nAfter: x:>%s< - y:>%s<", x, y);

    return 0;
}