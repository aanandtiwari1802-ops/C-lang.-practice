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

    return 0;
}