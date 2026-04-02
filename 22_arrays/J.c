#include <stdio.h>

int main() {

    int x[3][4] = {{1,2,3,4},{11,12,13,14},{21,22,23,24}};

    int i, j;

    int sz_2d = sizeof(x) / sizeof(x[0]);
    int sz_1d = sizeof(x[0]) / sizeof(int);

    for(i=0;i<sz_2d;i++) {
        for(j=0;j<sz_1d;j++)    
            printf("%d\t", x[i][j]);
        printf("\n");
    }

    return 0;
}