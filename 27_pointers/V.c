#include <stdio.h>

void pro() {
    printf("Hello Ji!!!");
}

int main() {

    // function pointer
    void (*p)() = &pro;

    (*p)();
    

    return 0;
}