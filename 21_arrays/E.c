#include <stdio.h>

int main() {
    int x[7];
    
    int i, size;

    size = sizeof(x) / sizeof(int);

    for(i = 0; i < size; i++) {
        printf("%d ", x[i]);
    }

    printf("\n-----");

    return 0;
}