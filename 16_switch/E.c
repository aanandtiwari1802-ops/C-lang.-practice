#include <stdio.h>

int main() {

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            printf("You entered a weak number: %d", n);
            break;
        default:
            printf("The number entered is a strong number");
    }

    return 0;
}