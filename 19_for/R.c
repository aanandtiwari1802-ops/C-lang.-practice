#include <stdio.h>
#include <stdlib.h>

int main() {

    int n = 0; 
    int i;
    
    for(i=0;i<5;i++) {
        printf("\nEnter a number: ");
        scanf("%d", &n);

        if(n < 0)
            break;
        else if(n % 2 == 0) 
            printf("\nEven Number: %d", n);
    }

    return 0;
}