#include <stdio.h>

int main() {

    int n;

    while(1) {
        printf("\nEnter a number: ");
        scanf("%d", &n); 

        if(n % 2 != 0)
            break;

        printf("\n%d", n);
    }

    return 0;
}