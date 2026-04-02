#include <stdio.h>

int main() {

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n) {
        case 1:
            printf("Hello\n");
            // break;
        case 2:
            printf("Hi\n");
            // break;
        case 3:
            printf("Hiiiiiiiiiiii\n");
            // break;
        default:
            printf("Namaste");        
    }


    return 0;
}