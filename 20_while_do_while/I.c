#include <stdio.h>

int main() {

    int n, count = 0;

    while(1) {
        printf("\nEnter a number: ");
        scanf("%d", &n); 

        if(n < 0) 
            break;

        if(n % 2 == 0) {
            printf("\n%d", n);
            continue;
        }
            
        count++;
    }

    printf("\nOdd Count: %d", count);

    return 0;
}