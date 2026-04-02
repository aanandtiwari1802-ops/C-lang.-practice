#include <stdio.h>

int main() {

    int marks;
    printf("Enter your marks(0-100%): ");
    scanf("%d", &marks);

    printf("----- 1\n");

    if(1)
        marks >= 75 
            ? printf("~Distinction") 
            : marks >= 60 
                ? printf("~First Division") 
                : marks >= 45 
                    ? printf("~Second Division") 
                    : marks >= 33 
                        ? printf("~Third Division") 
                        : printf("~Fail");
        

    return 0;
}
