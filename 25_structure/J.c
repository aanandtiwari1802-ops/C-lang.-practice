#include <stdio.h>

struct abc {
    char a;
    short b;
    int c;
};

int main() {

    struct abc x;
    struct abc y;
    struct abc z;

    printf("Address of x: %d", &x);
    printf("\n#######################");
    printf("\nAddress of x.a: %d", &x.a);
    printf("\nAddress of x.b: %d", &x.b);
    printf("\nAddress of x.c: %d", &x.c);
    printf("\n#######################");
    printf("\nsize of struct-abc-node x: %d", sizeof(x));

    printf("\n\n++++++++++++++++++++++++++++++++\n\n");

    printf("Address of y: %d", &y);
    printf("\n#######################");
    printf("\nAddress of y.a: %d", &y.a);
    printf("\nAddress of y.b: %d", &y.b);
    printf("\nAddress of y.c: %d", &y.c);
    printf("\n#######################");
    printf("\nsize of struct-abc-node y: %d", sizeof(y));

    printf("\n\n++++++++++++++++++++++++++++++++\n\n");

    printf("Address of z: %d", &z);
    printf("\n#######################");
    printf("\nAddress of z.a: %d", &z.a);
    printf("\nAddress of z.b: %d", &z.b);
    printf("\nAddress of z.c: %d", &z.c);
    printf("\n#######################");
    printf("\nsize of struct-abc-node z: %d", sizeof(z));

    return 0;
}