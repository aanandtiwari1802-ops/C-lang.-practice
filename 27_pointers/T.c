#include <stdio.h>

int main() {

    int a = 22, b = 44, c = 55;

    int *p[3];

    p[0] = &a;
    p[1] = &b;
    p[2] = &c;

    printf("%d - %d - %d", *p[0], *p[1], *p[2]);

    return 0;
}