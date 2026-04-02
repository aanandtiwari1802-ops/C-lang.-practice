#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct student {
    char name[10];
    int age;
    float marks;
    char college[15];
};

int main() {

    struct student x;

    printf("Name: %s\n", x.name);
    printf("Age: %d\n", x.age);
    printf("Marks: %f\n", x.marks);
    printf("College: %s\n", x.college);
    
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter your name: ");
    scanf("%[A-Za-z ]", x.name);
    
    printf("Enter your age: ");
    scanf("%d", &x.age);
    
    printf("Enter your marks: ");
    scanf("%f", &x.marks);

    fflush(stdin);

    printf("Enter your college: ");
    scanf("%[A-Za-z ]", x.college);

    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Name: %s\n", x.name);
    printf("Age: %d\n", x.age);
    printf("Marks: %f\n", x.marks);
    printf("College: %s\n", x.college);


    return 0;
}


