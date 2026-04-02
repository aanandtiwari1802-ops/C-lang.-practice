#include <stdio.h>

// global variable...
int q = 9;

int main() {

    // function local variable...
    int w = 8;

    {
        // local scope variable...
        int r = 2;
    } 

    printf("%d", r);

    return 0;
}

// R.c: In function 'main':
// R.c:16:18: error: 'r' undeclared (first use in this function)
// R.c:16:18: note: each undeclared identifier is reported only once for each function it appears in