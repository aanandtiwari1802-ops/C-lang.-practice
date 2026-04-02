#include <stdio.h>

int main() {

    int t, n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(t = n; t != 0; t = t / 10) {
        printf("%d\n", t % 10);
    }

    return 0;
}