#include <stdio.h>
#include <stdlib.h>

void show_info(char father_name[], char child_name[]) {
    printf("\nFather Name: %s and Child Name: %s", father_name, child_name);
}

int main() {

    char father_name[20], child_name[20];

    printf("Enter father's name: ");
    scanf("%[A-Za-z ]", father_name);

    fflush(stdin);

    printf("Enter child's name: ");
    scanf("%[A-Za-z ]", child_name);

    show_info(father_name, child_name);
    show_info(child_name, father_name);

    return 0;
}