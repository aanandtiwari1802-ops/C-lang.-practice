#include <stdio.h>

int main() {

    int marks;

    printf("Enter your marks(%%): ");
    scanf("%d", &marks);

    if(marks < 0 || marks > 100) {
        printf("Invalid Marks");
    } else {
        if(marks >= 75) {
            printf("Distinction");
        } else if(marks >= 60) {
            printf("1st Division");
        } else if(marks >= 45) {
            printf("2nd Division");
        } else if(marks >= 33) {
            printf("3rd Division");
        } else {
            printf("Fail");
        }
    }




    return 0;
}