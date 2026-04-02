#include <stdio.h>

int main() {

    char n;

    printf("Enter A, B or C): ");
    scanf("%c", &n);

    switch(n) {
        case 65:
            printf("-Hello");
            break;
        case 66:
            printf("-Hi");
            break;
        case 67:
            printf("-Hiiiiiiiiiiii");
            break;
        default:
            printf("-Namaste");        
    }

    return 0;
}