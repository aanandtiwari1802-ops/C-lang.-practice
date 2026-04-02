#include <stdio.h>

int main() {

    int n, a = 1;

    printf("Enter a number(1, 2 or 3): ");
    scanf("%d", &n);

    switch(n) {
        case 1:
            printf("Hello");
            break;
        case 1+a:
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


// error: case label does not reduce to an integer constant
