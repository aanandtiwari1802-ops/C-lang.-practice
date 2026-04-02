#include <stdio.h>

int main() {

    int i, n, count = 0;

    for(i=0;i<10;i++) {
        printf("\nEnter a number: ");
        scanf("%d", &n);

        if(n % 2 == 0) {
            printf("\nEven: %d", n);
            continue;
        }
         
        count++;
    }

    printf("\nOdd Number: %d", count);
    

    return 0;
}