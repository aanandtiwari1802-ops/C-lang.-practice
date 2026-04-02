#include <stdio.h>

int main() {

    int i, j;
    
    
    for(i = 0; i < 3; printf("\n"),i++)
        for(j = 0; j < 3; j++)
            if(i<=j)
                printf("#");
            else
                printf(" "); 
    
    
    return 0;
}