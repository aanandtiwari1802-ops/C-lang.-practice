#include <stdio.h>

int main() {

    int i, j, n, p = 1, count = 0;
    char q = 'A';

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=0;i<n;i++) {
        for(j=0;j<n;j++) {
            if(count%2 == 0) 
                printf("%c ", q++);
            else
                printf("%d ", p++);

            count++;
        }

        printf("\n");
    }

    return 0;
}