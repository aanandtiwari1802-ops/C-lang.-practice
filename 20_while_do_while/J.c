#include <stdio.h>

int main() {

    int n;

    do {
        printf("\nEnter a number: ");
        scanf("%d", &n);         

        printf("\n%d", n);
        
    } while(n > 50);

    return 0;
}