#include <stdio.h>

int main() {

    int i, j, n, p = 1;
    char q = 'A';

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=0;i<n;i++) {
        for(j=0;j<n;j++) {
            j%2==0 
                ?printf("%c ", q++)            
                :printf("%d ", p++);
        }

        printf("\n");
    }

    return 0;
}