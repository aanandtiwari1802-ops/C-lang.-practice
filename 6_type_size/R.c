#include <stdio.h>

int main() {

    double t = 4.5;
    
    int x = sizeof(t);

    printf("size of double variable %d bytes", x);

    return 0;
}