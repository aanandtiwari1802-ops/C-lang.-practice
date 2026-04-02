#include <stdio.h>

int main() {
    int x[3];
    
    int i, size;

    size = sizeof(x) / sizeof(int);

    for(i = 0; i < size; i++) {
        printf("%d ", x[i]);
    }

    printf("\n--------------------\n");
    
    for(i = 0; i < size; i++) {
        scanf("%d", &x[i]);
    }

    printf("\n--------------------\n");
        
    for(i = 0; i < size; i++) {
        printf("%d ", x[i]);
    }

    printf("\n-----");

    return 0;
}