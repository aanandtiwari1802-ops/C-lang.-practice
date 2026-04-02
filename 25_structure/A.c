#include <stdio.h>

struct abc {
    char a;
    short b;
    int c;
};

int main() {

    int size;

    // size = sizeof(char);
    // size = sizeof(short);
    // size = sizeof(int);
    // size = sizeof(long long);
    // size = sizeof(float);
    // size = sizeof(double);
    // size = sizeof(long double);
    size = sizeof(struct abc);

    printf("%d", size);


    return 0;
}