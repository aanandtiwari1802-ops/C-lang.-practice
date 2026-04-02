#include <stdio.h>

typedef struct {
    char *name;
    short age;
    float marks;
} student;

student* pro() {
    // student x = {"Gopal", 18, 90.23f};

    printf("Enter Name Age and Marks: ");
    scanf("%[A-Za-z ]%d%f", &)

    return &x;
}

int main() {

    student *p = pro();

    printf("Name: %s, Age: %d and Marks: %f", p->name, p->age, p->marks);

    return 0;
}