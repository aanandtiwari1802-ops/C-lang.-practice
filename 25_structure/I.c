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
    printf("Address of x.a: %d", &x.a);
    printf("\nAddress of x.b: %d", &x.b);
    printf("\nAddress of x.c: %d", &x.c);
    printf("\n#######################");
    printf("\nsize of struct-abc-node x: %d", sizeof(x));

    return 0;
}