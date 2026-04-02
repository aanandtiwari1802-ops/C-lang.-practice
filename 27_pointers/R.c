#include <stdio.h>

struct student {
    char name[20];
    int age;
    float marks;
};

int main() {

    struct student x[] = {
                            {"om", 21, 82.45f}, 
                            {"ram", 12, 76.98f}, 
                            {"raju", 5, 99.99f}
                        };

    struct student *p = x;
    
    printf("Name: %s, Age: %d and Marks: %.2f\n\n", x[0].name, x[0].age, x[0].marks);
    printf("Name: %s, Age: %d and Marks: %.2f\n\n", x[1].name, x[1].age, x[1].marks);
    printf("Name: %s, Age: %d and Marks: %.2f\n\n", x[2].name, x[2].age, x[2].marks);

    return 0;
}