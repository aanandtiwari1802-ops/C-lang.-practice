#include <stdio.h>

int main() {

    char name[30];

    // char x = 'A';
    // int x = 5;
    // float x = 8.9f;
    char x[12];

    // printf("Enter a character: ");
    // scanf("%c", &x);
    // printf("Enter a number: ");
    // scanf("%d", &x);
    // printf("Enter a float number: ");
    // scanf("%f", &x);

    printf("Enter some string: ");
    scanf("%s", &x);

    printf("Enter your name: ");
    scanf("%s", &name);

    // printf("The Character: %c and The Name: %s", x, name);
    // printf("The Number: %d and The Name: %s", x, name);
    // printf("The Float Number: %f and The Name: %s", x, name);
    printf("The random string: %s and The Name: %s", x, name);


    return 0;
}
