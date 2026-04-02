#include <stdio.h>
#include <stdlib.h>

int main() {

    char op;

    int a, b;

    printf("Enter 2 Numbers: ");
    scanf("%d%d", &a, &b);

    fflush(stdin);

    printf("Choose from +, -, *, /, %%: ");
    scanf("%c", &op);
    
    switch(op) {
        case '+':
            printf("%d + %d = %d", a, b, a+b);
            break;
        case '-':
            printf("%d - %d = %d", a, b, a-b);
            break;
        case '*':
            printf("%d * %d = %d", a, b, a*b);
            break;
        case '/':
            printf("%d / %d = %d", a, b, a/b);
            break;
        case '%':
            printf("%d %% %d = %d", a, b, a%b);
            break;
        default:
            printf("Invalid Operator...");        
    }

    return 0;
}