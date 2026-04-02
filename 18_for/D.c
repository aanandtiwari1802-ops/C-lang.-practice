#include <stdio.h>

int main() {

    int i, n, p, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Enter another number: ");
    scanf("%d", &p);


    for(i=0;i<p;i++) {
        sum += n;
    }

    printf("%d", sum);
 

    return 0;
}