#include <stdio.h>

int main() {

    int x[] = {10, 20, 30, 40, 50};

    int *p = &x[0];

    printf("#%d ", *(x+0));
    printf("#%d ", *(x+1));
    printf("#%d ", *(x+2));
    printf("#%d ", *(x+3));
    printf("#%d ", *(x+4));

    return 0;
}