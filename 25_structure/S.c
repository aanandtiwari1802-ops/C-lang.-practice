#include <stdio.h>

int main() {

    struct abc {
        char a;
        short b;
        float c;
    };

    struct abc x;

    printf(">%c< - %d - %f", x.a, x.b, x.c);

    return 0;
}