#include <stdio.h>

int fact(int v) {
    if(v == 0)
        return 1;

    return v * fact(v-1);
}

int main() {

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial of %d is %d", n, fact(n));

    return 0;
}