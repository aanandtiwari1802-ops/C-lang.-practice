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

    struct student x = {"yamraj ji", 1000, 100, "yamcollege"};

    printf("Name: %s\n", x.name);
    printf("Age: %d\n", x.age);
    printf("Marks: %f\n", x.marks);
    printf("College: %s\n", x.college);    

    return 0;
}


