#include <stdio.h>

int main() {

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(1) {
        if(n % 2 != 0)
            break;

        printf("\n%d", n);

        printf("\nEnter a number: ");
        scanf("%d", &n);        
    }

    return 0;
}