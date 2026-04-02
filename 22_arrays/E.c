#include <stdio.h>

int x[2][3];

int main() {

    printf("%d ", x);
    printf("\n%d ", x[0]);
    printf("\n%d ", &x[0][0]);

    printf("\n\n%d ", x[1]);

    return 0;
}