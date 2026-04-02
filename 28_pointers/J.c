#include <stdio.h>


int main() {

    int x = 23;
    float y = 5.6f;

    void *p = &x;

    printf("%d", *p);

    return 0;
}


// error: invalid use of void expression
