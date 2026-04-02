#include <stdio.h>

struct abc {
    char a;
    short b;
    float c;
};

int main() {

    struct abc x;

    printf(">%c<", x.a);
    printf("\n>%d<", x.b);
    printf("\n>%f<", x.c);

    return 0;
}