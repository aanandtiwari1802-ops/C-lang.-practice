#include <stdio.h>

int main() {

    int i, j, n, p = 1, flag = 1;
    char q = 'A';

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=0;i<n;i++) {
        for(j=0;j<n;j++) {
            if(flag) {
                printf("%c ", q);
                flag = 0;
            } else {
                printf("%d ", p);
                flag = 1;
            }
            p++;
            q++;
        }
        printf("\n");
    }

    return 0;
}