#include <stdio.h>

int main() {

    int t, n, i, m = 1, s = 0, c = 0, r;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(t = n; t != 0; t = t / 10) {
        s = s * 10;
        s = s + t % 10;
    }

    if(s == n) {
        printf("%d is a Palindrome", n);
    } else {
        printf("%d is not a Palindrome", n);
    }

    return 0;
}