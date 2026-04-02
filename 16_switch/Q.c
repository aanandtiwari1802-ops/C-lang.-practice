#include <stdio.h>

int main() {

    int n;

    printf("Enter a number(0, 1 or 2): ");
    scanf("%d", &n);

    switch(n+1) {
        case 1:
            printf("Hello");
            break;
        case 2:
            printf("Hi");
            break;
        case 3:
            printf("Hiiiiiiiiiiii");
            break;
        default:
            printf("Namaste");        
    }

    return 0;
}