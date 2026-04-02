#include <stdio.h>

int main() {

    int x[] = {11, 23, 45, 67, 78};

    int y[5];

    int i, size = sizeof(x) / sizeof(int);

    for(i = 0; i < size; i++)
        printf("%d ", y[i]);

    printf("\n~~~~~~~~~~~start~~~~~~~~~~\n");
    
    for(i = 0; i < size; i++)
        y[i] = x[i];
    
    printf("\n~~~~~~~~~~end~~~~~~~~~~~\n");

    for(i = 0; i < size; i++)
        printf("%d ", y[i]);

    return 0;
}