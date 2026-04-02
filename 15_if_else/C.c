#include <stdio.h>

int main() {

    printf("----- 1\n");

    if(2>3)  
        printf("----- 2a\n");    
        printf("----- 2b\n");    
    else           
        printf("----- 3\n");
        
    printf("----- 4");

    return 0;
}



// error: 'else' without a previous 'if'