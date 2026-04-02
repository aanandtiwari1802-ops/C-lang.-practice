#include <stdio.h>

int main() {
 
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i='A'+n-1;i>='A';i--) {
        printf("$%c\n", i);
    }

    return 0;
}