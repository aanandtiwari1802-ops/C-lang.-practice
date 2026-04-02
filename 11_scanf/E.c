#include <stdio.h>

int main() {

    char name[] = "Yamraj Kumar";

    printf("My Name is: %s\n", name);

    printf("Enter your actual name: ");
    scanf("%s", &name);

    printf("My Name is: %s\n", name);

    return 0;
}