#include <stdio.h>

int main() {

    int x[20] = {23, 45, 67, 56};

    int y[] = {2, 5, 7, 9};

    int sz_x = sizeof(x) / sizeof(int);
    int sz_y = sizeof(y) / sizeof(int);
    
    int i, j;

    for(i = 0; i < sz_x; i++) 
        if(x[i] == 0)    
            break;

    for(j = 0; j < sz_y; j++)
        x[i++] = y[j];

    for(i = 0; i < sz_x; i++)
        printf("%d ", x[i]);

    return 0;
}