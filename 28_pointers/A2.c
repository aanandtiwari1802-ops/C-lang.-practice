#include <stdio.h>


int* pro() {
    printf("pro()");
    
    int x = 23;

    return &x;
}

int main() {

    int *y = pro();

    //lots of code..
    printf("\n%d", *y);   

    return 0;
}

// warning: function returns address of local variable [enabled by default]