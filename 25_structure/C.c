#include <stdio.h>

struct abc {
    char a;
    short b;
    float c;
};

int main() {

    struct abc x;
    struct abc y;
    struct abc z;
    struct abc t;

    printf(">%c<", x.a);
    printf("\n>%d<", x.b);
    printf("\n>%f<", x.c);
    printf("\n++++++++");
    printf("\n>%c<", y.a);
    printf("\n>%d<", y.b);
    printf("\n>%f<", y.c);
    printf("\n++++++++");
    printf("\n>%c<", z.a);
    printf("\n>%d<", z.b);
    printf("\n>%f<", z.c);
    printf("\n++++++++");
    printf("\n>%c<", t.a);
    printf("\n>%d<", t.b);
    printf("\n>%f<", t.c);

    return 0;
}