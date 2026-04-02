#include <stdio.h>

int main() {

    int x[] = {10, 20, 30, 40, 50};

    int *p = &x[0];

    printf("~%d ", *(p+0));
    printf("~%d ", *(p+1));
    printf("~%d ", *(p+2));
    printf("~%d ", *(p+3));
    printf("~%d ", *(p+4));

    return 0;
}