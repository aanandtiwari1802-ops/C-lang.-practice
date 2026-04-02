#include <stdio.h>

int main() {

    int n;

    printf("------ 1\n");
    
    printf("Enter a number: ");
    scanf("%d", &n);
    
    if(n % 2 != 0) {
        printf("------ 2\n");
        printf("n: %d\n", n);
    }
    
    printf("------ 3\n");

    return 0;
}