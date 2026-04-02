#include <stdio.h>
#include <string.h>

int main() {

    char x[20] = "vikas";
    char y[] = "golu";

    int i=0, j=0;

    printf("Before: x:>%s< - y:>%s<", x, y);
 
    while(x[i++]);
    
    --i;

    while(x[i++]=y[j++]);
    
    printf("\n\nAfter: x:>%s< - y:>%s<", x, y);

    return 0;
}