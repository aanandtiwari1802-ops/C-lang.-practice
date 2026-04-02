#include <stdio.h>

int x[4][3][2];

int main() {

    int i, j, k;

    int sz_3d = sizeof(x) / sizeof(x[0]);

    int sz_2d = sizeof(x[0]) / sizeof(x[0][0]);

    int sz_1d = sizeof(x[0][0]) / sizeof(x[0][0][0]);

    for(i=0;i<sz_3d;i++) {
        for(j=0;j<sz_2d;j++) {
            for(k=0;k<sz_1d;k++)
                printf("%d ", x[i][j][k]);
            printf("\t");
        }

        printf("\n");
    }
    
    printf("\n++++++++++++++++++++++++++++\n");

    for(i=0;i<sz_3d;i++) 
        for(j=0;j<sz_2d;j++) 
            for(k=0;k<sz_1d;k++)
                scanf("%d", &x[i][j][k]);
            
    
    printf("\n++++++++++++++++++++++++++++\n");
    
    for(i=0;i<sz_3d;i++) {
        for(j=0;j<sz_2d;j++) {
            for(k=0;k<sz_1d;k++)
                printf("%d ", x[i][j][k]);
            printf("\t");
        }

        printf("\n");
    }    

    return 0;
}