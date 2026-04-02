#include <stdio.h>

struct abc {
    char a;
    short b;
    float c;
};

void pro() {
    struct abc x;

    printf("\npro: >%c< - %d - %f", x.a, x.b, x.c);
}

int main() {

    struct abc x;

    printf("main: >%c< - %d - %f", x.a, x.b, x.c);

    pro();

    return 0;
}