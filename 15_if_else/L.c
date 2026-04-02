#include <stdio.h>

int main() {

    printf("----- 1\n");

    if(2>3)  
        if(7<8)
            printf("----- 2\n");    
    else           
        printf("----- 3\n");
    else           
        printf("----- 4\n");
        
    printf("----- 5");

    return 0;
}
