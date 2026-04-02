#include <stdio.h>

int main() {

    int x[20] = {23, 45, 67, 56};

    int sz_x = sizeof(x) / sizeof(int);
    
    int i;

    for(i = 0; i < sz_x; i++) 
        if(x[i] == 0)    
            break;

    printf("%d ", i);

    return 0;
}