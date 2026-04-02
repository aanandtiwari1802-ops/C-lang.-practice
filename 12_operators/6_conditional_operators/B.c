#include <stdio.h>

int main() {

    int n, m;

    printf("Enter two numbers: ");
    scanf("%d%d", &n, &m);

    printf("input: %d and %d .... output: %d is greater number", n, m, m > n ? m : n);

    return 0;
}