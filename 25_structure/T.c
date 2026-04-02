#include <stdio.h>

void pro() {
    struct abc x;

    printf(">%c< - %d - %f", x.a, x.b, x.c);
}

int main() {

    struct abc {
        char a;
        short b;
        float c;
    };

    pro();

    return 0;
}

void info() {
    struct abc x;

    printf(">%c< - %d - %f", x.a, x.b, x.c);
}