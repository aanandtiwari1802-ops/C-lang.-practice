#include <stdio.h>

int main() {

    int t, n, i, m = 1, s = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(t = n; t != 0; t = t / 10) {
        for(i = t % 10; i > 0; i--) {
            m = m * i;
        }

        s = s + m;
        m = 1;
    }

    if(s == n) {
        printf("%d is a Strong Number", n);
    } else {
        printf("%d is not a Strong Number", n);
    }

    return 0;
}