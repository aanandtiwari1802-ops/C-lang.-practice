#include <stdio.h>

int main() {

    char name[15];
    char college[40];
    int age;
    float marks;

    printf("Enter your age, marks, name and college: ");
    scanf("%d%f%s%s", &age, &marks, &name, &college);

    // printf("Enter your college: ");
    // scanf("%[A-Za-z ]", &college);

    // printf("Enter your age: ");
    // scanf("%d", &age);

    // printf("Enter your marks: ");
    // scanf("%f", &marks);

    printf("\n\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("\nMy Name: %s, My College: %s, My Age: %d and My Marks: %f", name, college, age, marks);


    return 0;
}