#include <stdio.h>

// no: parameter yes: return
int add() {
    int a, b;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);
    
    return a + b;
}

int main() {

    int res = add();

    printf("Result: %d", res);

    return 0;
}


