#include <stdio.h>

struct student {
    char name[10];
    int age;
    float marks;
} x = {"Raju", 5, 45.56}, y = {"indumati", 5, 89.45};

struct student z = {"chutki", 5, 99.99};

int main() {

    printf("Name: %s, Age: %d and Marks: %.2f\n", x.name, x.age, x.marks);    
    printf("Name: %s, Age: %d and Marks: %.2f\n", y.name, y.age, y.marks);    
    printf("Name: %s, Age: %d and Marks: %.2f\n", z.name, z.age, z.marks);    

    return 0;
}