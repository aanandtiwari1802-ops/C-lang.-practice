#include <stdio.h>

int main() {

    int i, n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=0;i<n;i++) {
        i % 2 == 0
            ? printf("%c ", 'A' + i)        
            : printf("%d ", 1 + i);
    }

    return 0;
}