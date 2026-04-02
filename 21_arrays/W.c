#include <stdio.h>

int main() {

    int x[20] = {11, 22, 33, 44, 55, 66, 77, 88};
    int y[] = {2, 4, 6, 8};

    int sz_x = sizeof(x) / sizeof(int);
    int sz_y = sizeof(y) / sizeof(int);

    int index, i, j;

    printf("Enter insertion point(index): ");
    scanf("%d", &index);

    for(i = 0; i < sz_x; i++)
        printf("%d ", x[i]);

    printf("\n~~~~~~~~~~start~~~~~~~~~~~~~~\n");
    
    for(i = 0; i < sz_x; i++) 
        if(x[i] == 0)
            break;

    --i;

    for(j = i; j >= index; j--) 
        x[j+sz_y] = x[j];
        
    for(i=index,j=0; j < sz_y; j++, i++)
        x[i] = y[j];
    
    printf("\n~~~~~~~~~~end~~~~~~~~~~~~~~\n");

    for(i = 0; i < sz_x; i++)
        printf("%d ", x[i]);

    return 0;
}