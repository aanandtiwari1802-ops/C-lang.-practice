#include <stdio.h>

// int x[4][3][2];
// int x[5][2][9];
int x[][5][9] = {};

int main() {

    int sz_3d = sizeof(x) / sizeof(x[0]);

    int sz_2d = sizeof(x[0]) / sizeof(x[0][0]);

    int sz_1d = sizeof(x[0][0]) / sizeof(x[0][0][0]);

    printf("3D Length: %d\n", sz_3d);
    printf("2D Length: %d\n", sz_2d);
    printf("1D Length: %d\n", sz_1d);
    

    return 0;
}