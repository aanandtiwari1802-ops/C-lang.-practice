#include <stdio.h>

int main() {

    int i, s;

    printf("Enter a number: ");
    scanf("%d", &s);

    for(i=0;i<10;i++) {
        printf("%d\n", s = s + i);
    }

    return 0;
}