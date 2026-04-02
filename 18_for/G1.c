#include <stdio.h>

int main() {

    int t, n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for( ; n != 0; n /= 10) {
        printf("%d\n", n % 10);
    }

    return 0;
}