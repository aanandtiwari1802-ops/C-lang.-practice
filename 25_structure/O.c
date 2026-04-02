#include <stdio.h>

struct {
    char name[10];
    int age;
    float marks;
} x[] = {{"Ninja", 5, 78.67}, {"nobita", 5, 56.45}, {"chutki", 5, 99.99}};

int main() {

    printf("Name: %s, Age: %d and Marks: %.2f\n", x[0].name, x[0].age, x[0].marks);    
    printf("Name: %s, Age: %d and Marks: %.2f\n", x[1].name, x[1].age, x[1].marks);    
    printf("Name: %s, Age: %d and Marks: %.2f\n", x[2].name, x[2].age, x[2].marks);    

    return 0;
}