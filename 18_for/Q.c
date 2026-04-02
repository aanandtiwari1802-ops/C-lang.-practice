#include <stdio.h>

int main() {

    int i, j, n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(j=0;j<n;j++) {
        for(i=0;i<n;i++) {
            printf("%c ", 'A' + i + j);
        }
        printf("\n");
    }


    return 0;
}