#include <stdio.h>

// int x[2][3];
// int x[3][2];
int x[5][4];

int main() {

    int i, j;

    int sz_2d = sizeof(x) / sizeof(x[0]);
    int sz_1d = sizeof(x[0]) / sizeof(int);

    for(i=0;i<sz_2d;i++) {
        for(j=0;j<sz_1d;j++)    
            printf("%d(%d,%d)\t", x[i][j], i, j);
            // printf("(%d,%d)\t", i, j);
        printf("\n");
    }
    
    printf("\n\n~~~~~~~~~~~~~~~ start----------------------\n\n");

    for(i=0;i<sz_2d;i++) {
        for(j=0;j<sz_1d;j++)    
            scanf("%d", &x[i][j]);
    }

    printf("\n\n~~~~~~~~~~~~~~~ end----------------------\n\n");
        
    for(i=0;i<sz_2d;i++) {
        for(j=0;j<sz_1d;j++)    
            printf("%d(%d,%d)\t", x[i][j], i, j);
            // printf("(%d,%d)\t", i, j);
        printf("\n");
    }

    return 0;
}