#include <stdio.h>

int main() {

    char *name;

    printf("Enter Name: ");
    scanf("%[A-Za-z ]", name);

    printf("\n------------------\n");

    printf("Name Entered: %s", name);

    return 0;
}