#include <stdio.h>

struct student {
    char name[10];
    int age;
    float marks;
} x, y;

struct student z;

int main() {

    printf("Address of x: %d", &x);
    printf("\nAddress of y: %d", &y);
    printf("\nAddress of z: %d", &z);


    return 0;
}