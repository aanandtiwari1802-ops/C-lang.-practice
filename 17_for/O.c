#include <stdio.h>

int main() {
 
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=n;i>0;i--) {
        printf("@%c\n", 'A' + i - 1);
    }

    return 0;
}