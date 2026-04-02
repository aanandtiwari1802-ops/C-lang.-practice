#include <stdio.h>

int main() {

    int n;

    do {
        printf("\nEnter a number: ");
        scanf("%d", &n);         

        // if(n > 50)
        //     printf("\n%d", n);
        
    } while(n > 50 && printf("\n%d", n));

    return 0;
}