#include <stdio.h>

int main() {
 
    int e, i, s;

    printf("Enter start value: ");
    scanf("%d", &s);

    printf("Enter end value: ");
    scanf("%d", &e);

    for(i = s; i <= e; i++) {
        printf("%d\n", i);
    }   

    return 0;
}