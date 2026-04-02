#include <stdio.h>

int main() {

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n % 2 == 0) {
        printf("\nEven: %d", n);
        
        printf("\nEnter a number: ");
        scanf("%d", &n);
    }

    printf("\n----------------");

    return 0;
}