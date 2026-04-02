#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    char name[10];
    int age;
    float marks;
};

int main() {

    // struct student x; 

    struct student *p = (struct student*)malloc(sizeof(struct student));
    
    printf("Name: %s, Age: %d and Marks: %.2f\n", p->name, p->age, p->marks);

    strcpy(p->name, "Gopala");
    p->age = 19;
    p->marks = 99.45f;

    printf("Name: %s, Age: %d and Marks: %.2f\n", p->name, p->age, p->marks);

    free(p);

    return 0;
}