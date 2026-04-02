#include <stdio.h>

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

    x.name = "mohan";
    x.age = 18;
    x.marks = 89.45f;
    x.college = "JEC";


    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Name: %s\n", x.name);
    printf("Age: %d\n", x.age);
    printf("Marks: %f\n", x.marks);
    printf("College: %s\n", x.college);


    return 0;
}



// C:\NEW\cprac\25_structure>gcc E.c
// E.c: In function 'main':
// E.c:21:12: error: incompatible types when assigning to type 'char[10]' from type 'char *'
// E.c:24:15: error: incompatible types when assigning to type 'char[15]' from type 'char *'