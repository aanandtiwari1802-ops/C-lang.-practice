#include <stdio.h>

int main() {

    int n;

    printf("Enter 65, 66 or 67): ");
    scanf("%d", &n);

    switch(n) {
        case 'A':
            printf("~Hello");
            break;
        case 'B':
            printf("~Hi");
            break;
        case 'C':
            printf("~Hiiiiiiiiiiii");
            break;
        default:
            printf("~Namaste");        
    }

    return 0;
}