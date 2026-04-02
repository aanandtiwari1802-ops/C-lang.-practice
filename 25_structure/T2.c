#include <stdio.h>

void info() {
    // struct abc x;

    // printf("\npro: >%c< - %d - %f", x.a, x.b, x.c);
}

struct abc {
    char a;
    short b;
    float c;
};

void pro() {
    struct abc x;

    printf("\npro: >%c< - %d - %f ---- %d", x.a, x.b, x.c, &x);
}

int main() {

    struct abc x;

    printf("main: >%c< - %d - %f ~~~~~~~~ %d", x.a, x.b, x.c, &x);

    pro();

    return 0;
}


// T2.c: In function 'info':
// T2.c:4:16: error: storage size of 'x' isn't known