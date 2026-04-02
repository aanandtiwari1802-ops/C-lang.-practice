#include <stdio.h>

int main() {

    int x[] = {20, 50, 70, 90, 30, 20, 10, 50};
    
    int i;

    for(i = 0; i < 8; i++) {
        printf("%d ", x[i]);
    }

    return 0;
}