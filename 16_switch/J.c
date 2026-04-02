#include <stdio.h>

int main() {

    int n;

    printf("Enter a number(1, 2 or 3): ");
    scanf("%d", &n);

    switch(n) {
        case 1:
            printf("Hello");
            break;
        case 1:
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


// J.c: In function 'main':
// J.c:14:9: error: duplicate case value
// J.c:11:9: error: previously used here