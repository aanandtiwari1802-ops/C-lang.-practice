#include <stdio.h>

int main() {

    int n, m;

    printf("Enter two numbers: ");
    scanf("%d%d", &n, &m);

    printf("input: n:%d and m:%d .... output: %s", n, m, m > n ? "m is greater than n" : "n is greater than m");

    return 0;
}