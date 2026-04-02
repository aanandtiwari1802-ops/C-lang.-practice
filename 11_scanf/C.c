#include <stdio.h>

int main(){

    char x = 'A';

    printf("Before: %c\n", x);
    
    printf("Enter a character: ");
    scanf("%c", &x);
    
    printf("Before: %c\n", x);

    return 0;
}