#include <stdio.h>

int main() {

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n<10000) {
        case 1:
            printf("You entered a weak number: %d", n);
            break;
        default:
            printf("The number entered is a strong number");
    }

    return 0;
}