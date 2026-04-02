#include <stdio.h>

int main() {

    char gender;
    int age;

    printf("Enter Gender(m/f): ");
    scanf("%c", &gender);

    printf("Enter Age: ");
    scanf("%d", &age);

    if(age <= 22) {
        if(gender == 'm') {
            printf("MB: 500 and RI: 2%%");
        } else {
            printf("MB: 0 and RI: 4%%");
        }
    } else if(age > 60) {
        if(gender == 'm') {
            printf("MB: 2000 and RI: 11%%");
        } else {
            printf("MB: 0 and RI: 12%%");
        }
    } else {
        if(gender == 'm') {
            printf("MB: 5000 and RI: 6%%");
        } else {
            printf("MB: 2000 and RI: 8%%");
        }
    }



    return 0;
}