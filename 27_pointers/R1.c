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
    
    printf("~~Name: %s, Age: %d and Marks: %.2f\n\n", (p+0)->name, (p+0)->age, (p+0)->marks);
    printf("~~Name: %s, Age: %d and Marks: %.2f\n\n", (p+1)->name, (p+1)->age, (p+1)->marks);
    printf("~~Name: %s, Age: %d and Marks: %.2f\n\n", (p+2)->name, (p+2)->age, (p+2)->marks);

    return 0;
}