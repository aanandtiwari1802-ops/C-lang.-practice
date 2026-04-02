#include <stdio.h>


int main() {

    int x = 23;
    float y = 5.6f;

    void *p = &x;

    printf("x: %d\n", *(int*)p);
    
    p = &y;
    
    
    printf("y: %f\n", *(float*)p);


    return 0;
}

