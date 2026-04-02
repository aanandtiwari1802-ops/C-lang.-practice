#include <stdio.h>

int main() {

    float t = 4.5f;
    
    int x = sizeof(t);

    printf("size of float variable %d bytes", x);

    return 0;
}