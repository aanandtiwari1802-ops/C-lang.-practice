#include <stdio.h>

int main() {

    int marks;

    printf("Enter your marks(0-100%): ");
    scanf("%d", &marks);

    printf("%s", marks >= 75 
                    ? "Distinction" 
                    : marks >= 60 
                        ? "First Division" 
                        : marks >= 45 
                            ? "Second Division" 
                            : marks >= 33 
                                ? "Third Division" 
                                : "Fail");

    return 0;
}