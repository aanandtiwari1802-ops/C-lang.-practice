#include <stdio.h>

typedef struct {
    char name[20];
    short age;
    float marks;
} student;

student* pro() {
    student x = {"Gopal", 18, 90.23f};

    return &x;
}

int main() {

    student *p = pro();

    printf("Name: %s, Age: %d and Marks: %f", p->name, p->age, p->marks);

    return 0;
}