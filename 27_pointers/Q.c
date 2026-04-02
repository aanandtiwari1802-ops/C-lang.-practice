#include <stdio.h>

struct student {
    char name[20];
    int age;
    float marks;
};

int main() {

    struct student x = {"Ratnesh", 21, 82.45f};

    struct student *p = &x;
    
    printf("Name: %s, Age: %d and Marks: %.2f", x.name, x.age, x.marks);
    printf("\n\nName: %s, Age: %d and Marks: %.2f", p->name, p->age, p->marks);

    return 0;
}