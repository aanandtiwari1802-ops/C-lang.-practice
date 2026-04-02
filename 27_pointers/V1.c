#include <stdio.h>

int pro() {
    printf("Hello Jiiiii!!!");

    return 78;
}

int main() {

    // function pointer
    void (*p)() = &pro;

    (*p)();    

    return 0;
}

// warning: initialization from incompatible pointer type [enabled by default]