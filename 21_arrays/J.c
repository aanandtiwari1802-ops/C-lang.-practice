#include <stdio.h>

int main() {

    int a = 11, b = 12, c = 13, d = 14, e = 15;

    int x[5] = {a, b, c, d, e};
    
    int i;

    for(i = 0; i < 5; i++) {
        printf("%d ", x[i]);
    }

    return 0;
}