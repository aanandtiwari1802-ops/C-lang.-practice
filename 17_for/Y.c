#include <stdio.h>

int main() {

    int i, n;

    int a = 1;
    char b = 'A';

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=0;i<n;i++) {
        if(i % 2 == 0)
            printf("%c ", b++);
        else 
            printf("%d ", a++);
    }

    return 0;
}