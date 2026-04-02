#include <stdio.h>

struct abc {
    int y;
};

struct mno {
    float t;
};

int main() {

    struct abc a;
    struct mno b;

    printf("%d -- %f", a.y, b.t);

    return 0;
}
