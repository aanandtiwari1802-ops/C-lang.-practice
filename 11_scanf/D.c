#include <stdio.h>

int main() {

    float w = 9.34f;

    printf("Before %f\n", w);

    printf("Enter your marks: ");
    scanf("%f", &w);

    printf("Before %f", w);

    return 0;
}