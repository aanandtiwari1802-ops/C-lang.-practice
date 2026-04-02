#include <stdio.h>

int* pro() {
    int x = 89;

    return &x;
}

int main() {

    // dangling pointer
    int *p = pro(); 

    return 0;
}