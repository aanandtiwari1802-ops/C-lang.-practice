#include <stdio.h>

int main() {

    int marks;

    printf("Enter your marks(0-100%): ");
    scanf("%d", &marks);

    marks >= 75 
        ? printf("-%s", "Distinction") 
        : marks >= 60 
            ? printf("-%s", "First Division") 
            : marks >= 45 
                ? printf("-%s", "Second Division") 
                : marks >= 33 
                    ? printf("-%s", "Third Division") 
                    : printf("-%s", "Fail");

    return 0;
}