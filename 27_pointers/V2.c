#include <stdio.h>

void pro() {
    printf("Hello Jiiiii!!!");
}

int main() {

    // function pointer
    int (*p)() = &pro;

    int y = (*p)(); 

    return 0;
}


// warning: initialization from incompatible pointer type [enabled by default]