#include <stdio.h>

int main() {
 
    int n, i, s;

    printf("Enter start value: ");
    scanf("%d", &s);

    printf("Enter count: ");
    scanf("%d", &n);

    for(i = s; i < n+s; i++) {
        printf("%d\n", i);
    }    

    return 0;
}