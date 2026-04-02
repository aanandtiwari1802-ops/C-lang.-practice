#include <stdio.h>

// function declaration(function prototype)
void add();

int main() {

    // function call
    add();

    return 0;
}

//function definition
void add() {
    int a, b;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);
    printf("%d + %d = %d", a, b, a+b);
}