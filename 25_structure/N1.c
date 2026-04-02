#include <stdio.h>

struct {
    char name[10];
    int age;
    float marks;
} x = {"Ninja", 5, 78.67}, y = {"nobita", 5, 56.45};

// struct student z = {"chutki", 5, 99.99};

int main() {

    printf("Name: %s, Age: %d and Marks: %.2f\n", x.name, x.age, x.marks);    
    printf("Name: %s, Age: %d and Marks: %.2f\n", y.name, y.age, y.marks);    
    // printf("Name: %s, Age: %d and Marks: %.2f\n", z.name, z.age, z.marks);    

    return 0;
}