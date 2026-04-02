#include <stdio.h>

int main() {

    int t, n, i, m = 1, s = 0, c = 0, r;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(t = n; t != 0; t = t / 10) {
        c++;
    }

    for(t = n; t != 0; t = t / 10) {
        r = t % 10;
        for(i = 0; i < c; i++) {
            m = m * r; 
        }

        s = s + m;
        m = 1;
    }

    if(s == n) {
        printf("%d is an Armstrong Number", n);
    } else {
        printf("%d is not an Armstrong Number", n);
    }

    return 0;
}