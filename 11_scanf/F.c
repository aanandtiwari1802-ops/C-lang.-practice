#include <stdio.h>

int main() {

    char name[] = "Yamraj Kumar";

    printf("My Name is: %s\n", name);

    printf("Enter your actual name: ");
    scanf("%[A-Za-z ]", &name);

    printf("My Name is: %s\n", name);

    return 0;
}