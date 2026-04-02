#include <stdio.h>

int main() {

    int x[] = {50,79,67,12,15,9,7,91};
    int y[] = {5,22,7,11,87,50,2,79,19,15,10};

    int sz_x = sizeof(x) / sizeof(int);
    int sz_y = sizeof(y) / sizeof(int);

    int i, j;

    for(i=0;i<sz_x;i++)
        for(j=0;j<sz_y;j++)
            if(x[i] == y[j])
                printf("%d ", x[i]);

    return 0;
}