#include <stdio.h>

int main() {

    char *a;
    short *b;
    int *c;
    long long *d;
    float *e;
    double *f;
    long double *g;

    printf("size of a(char*): %d\n", sizeof(a));
    printf("size of b(short*): %d\n", sizeof(b));
    printf("size of c(int*): %d\n", sizeof(c));
    printf("size of d(long long*): %d\n", sizeof(d));
    printf("size of e(float*): %d\n", sizeof(e));
    printf("size of f(double*): %d\n", sizeof(f));
    printf("size of g(long double*): %d\n", sizeof(g));

    return 0;
}