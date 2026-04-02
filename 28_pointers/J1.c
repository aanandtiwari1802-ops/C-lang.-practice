#include <stdio.h>


int main() {

    int x = 23;
    float y = 5.6f;

    void *p = &x;

    printf("%d", *(int*)p);

    return 0;
}

