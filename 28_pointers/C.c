#include <stdio.h>

struct student {
    char name[20];
    short age;
    float marks;
};

void pro(struct student *p) {
    printf("Enter New Name: ");
    scanf("%[A-Za-z ]", p->name);
}

int main() {

    struct student x = {"vidyut", 23, 56.78f};

    printf("Name: %s, Age: %d and Marks: %f\n", x.name, x.age, x.marks);
    
    pro(&x);

    printf("Name: %s, Age: %d and Marks: %f\n", x.name, x.age, x.marks);

    return 0;
}