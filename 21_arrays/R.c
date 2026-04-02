#include <stdio.h>

int main() {

    int x[] = {10, 20, 30, 40, 50};
    
    int i, size = sizeof(x) / sizeof(int);
    
    int y[size];

    for(i = 0; i < size; i++)
        printf("%d ", y[i]);

    printf("\n~~~~~~~~~~~start~~~~~~~~~~\n");
 
    for(i=0; i<size; i++) 
        y[i] = x[size-i-1];
    
    
    printf("\n~~~~~~~~~~end~~~~~~~~~~~\n");

    for(i = 0; i < size; i++)
        printf("%d ", y[i]);

    return 0;
}