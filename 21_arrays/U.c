#include <stdio.h>

int main() {

    int x[20] = {23, 45, 67};

    int sz_x = sizeof(x) / sizeof(int);
    
    int i;

    for(i = 0; i < sz_x; i++) 
        printf("%d ", x[i]);

    return 0;
}