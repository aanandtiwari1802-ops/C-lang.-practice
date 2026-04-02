#include <stdio.h>

struct abc {
    char a;
    short b;
    int c;
};

int main() {

    struct abc x;

    printf("Address of x: %d", &x);
    printf("\n#######################");
    printf("\nAddress of x.a: %d - sizeof x.a: %d", &x.a, sizeof(x.a));
    printf("\nAddress of x.b: %d - sizeof x.b: %d", &x.b, sizeof(x.b));
    printf("\nAddress of x.c: %d - sizeof x.c: %d", &x.c, sizeof(x.c));
    printf("\n#######################");
    printf("\nsize of struct-abc-node x: %d", sizeof(x));

    return 0;
}