#include <stdio.h>

int main() {
 
    int n, i, s;

    printf("Enter start value: ");
    scanf("%d", &s);

    printf("Enter count: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("%d\n", s - i);
    }   

    return 0;
}