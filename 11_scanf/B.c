#include <stdio.h>

int main() {

    int y;

    printf("Before: %d\n", y);
    
    printf("Enter your age: ");
    scanf("%d", &y);

    printf("After: %d", y);

    return 0;
}