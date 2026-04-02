#include <stdio.h>

// no: parameter no: return
void add() {
    int a, b;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);
    printf("%d + %d = %d", a, b, a+b);
}

int main() {

    add();

    return 0;
}


