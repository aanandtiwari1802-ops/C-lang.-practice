#include <stdio.h>

int main() {

    int x[] = {200, 500, 70, 9, 300, 200, 100000, 50000, 9999, 222, 555};
    
    int i, size = sizeof(x) / sizeof(int);

    for(i = 0; i < size; i++) {
        printf("%d ", x[i]);
    }

    return 0;
}