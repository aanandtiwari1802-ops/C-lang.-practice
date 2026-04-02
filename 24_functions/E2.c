#include <stdio.h>

// function declaration(prototype)
int add(int, int);

int main() {

    int a, b; 
    
    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);

    int res = add(a, b);

    printf("Result: %d", res);

    return 0;
}

int add(int x, int y) {
    int sum = 0;
    sum = x + y;
    return sum;
}

