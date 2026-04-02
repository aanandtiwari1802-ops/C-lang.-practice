#include <stdio.h>
#include <string.h>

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

    // x.name = "mohan";
    strcpy(x.name, "mohan");
    x.age = 18;
    x.marks = 89.45f;
    // x.college = "JEC";
    strcpy(x.college, "JEC");

    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Name: %s\n", x.name);
    printf("Age: %d\n", x.age);
    printf("Marks: %f\n", x.marks);
    printf("College: %s\n", x.college);


    return 0;
}


