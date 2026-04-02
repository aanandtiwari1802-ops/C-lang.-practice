#include <stdio.h>

int main() {

    int n, m;

    printf("Enter two numbers: ");
    scanf("%d%d", &n, &m);

    int result = m > n ? m : n;

    printf("input: %d and %d .... output: %d is greater number", n, m, result);

    return 0;
}