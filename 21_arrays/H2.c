#include <stdio.h>

int main() {

    int x[5] = {2, 5, 7, 9, 3, 2, 1, 5};
    
    int i;

    for(i = 0; i < 5; i++) {
        printf("%d ", x[i]);
    }

    return 0;
}