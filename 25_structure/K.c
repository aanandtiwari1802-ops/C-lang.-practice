#include <stdio.h>

struct abc {
    char a;
    short b;
    int c;
};

int main() {

    struct abc x[3];

    printf("Address of x: %d", x);
    printf("\n########$$$$$$$$$#########");
    printf("\nAddress of x[0]: %d", &x[0]);
    printf("\n#######################");
    printf("\nAddress of x[0].a: %d", &x[0].a);
    printf("\nAddress of x[0].b: %d", &x[0].b);
    printf("\nAddress of x[0].c: %d", &x[0].c);
    printf("\n#######################");
    printf("\nsize of struct-abc-node x[0]: %d", sizeof(x[0]));

    printf("\n\n++++++++++++++++++++++++++++++++\n\n");

    printf("Address of x[1]: %d", &x[1]);
    printf("\n#######################");
    printf("\nAddress of x[1].a: %d", &x[1].a);
    printf("\nAddress of x[1].b: %d", &x[1].b);
    printf("\nAddress of x[1].c: %d", &x[1].c);
    printf("\n#######################");
    printf("\nsize of struct-abc-node x[1]: %d", sizeof(x[1]));

    printf("\n\n++++++++++++++++++++++++++++++++\n\n");

    printf("Address of x[2]: %d", &x[2]);
    printf("\n#######################");
    printf("\nAddress of x[2].a: %d", &x[2].a);
    printf("\nAddress of x[2].b: %d", &x[2].b);
    printf("\nAddress of x[2].c: %d", &x[2].c);
    printf("\n#######################");
    printf("\nsize of struct-abc-node x[2]: %d", sizeof(x[2]));

    return 0;
}