#include <stdio.h>

int main() {

    double z[] = {3.4, 6.7, 4.9};

    double *r = z;

    int i, size = sizeof(z) / sizeof(double);

    for(i=0;i<size;i++)
        // printf("r+%d: %d\n", i, r+i);
        // printf("&z[%d]: %d\n", i, &z[i]);
        // printf("z[%d]: %e\n", i, z[i]);
        printf("*(r+%d): %e\n", i, *(r+i));

    return 0;
}