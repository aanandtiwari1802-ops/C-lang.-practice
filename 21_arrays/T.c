#include <stdio.h>

int main() {

    int x[] = {10, 20, 30, 40, 50, 60, 70};
    
    int i, size = sizeof(x) / sizeof(int);

    int c, half = size / 2;

    for(i=0;i<size;i++)
        printf("%d ", x[i]);
    
    printf("\n---------start---------\n");

    for(i=0; i< half; i++) {
        c = x[i];
        x[i] = x[size-i-1];
        x[size-i-1] = c;
    }

    printf("\n---------end---------\n");

    for(i=0;i<size;i++)
        printf("%d ", x[i]);

    return 0;
}