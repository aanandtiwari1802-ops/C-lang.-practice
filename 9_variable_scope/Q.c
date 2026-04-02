#include <stdio.h>

// global variable...
int q = 9;

int main() {

    // function local variable...
    int w = 8;

    {
        // local scope variable...
        int r = 2;   
        
        printf("%d\n", r);
        printf("%d\n", w);
        printf("%d\n", q);
    } 

    return 0;
}