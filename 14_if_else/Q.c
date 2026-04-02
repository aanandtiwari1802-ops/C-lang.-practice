#include <stdio.h>
#include <stdlib.h>

int main() {

    char gender;
    int age;
    char cb;

    printf("Enter Gender(m/f): ");
    scanf("%c", &gender);

    printf("Enter Age: ");
    scanf("%d", &age);

    fflush(stdin);

    printf("Do you want a cheque book(y/n): ");
    scanf("%c", &cb);

    if((gender != 'm' && gender != 'f') && (age <= 0 || age > 100)) {
        printf("Invalid gender and Invalid Age");
    } else if(gender != 'm' && gender != 'f') {
        printf("Invalid Gender...");
    } else if(age <= 0 || age > 100) {
        printf("Invalid Age");
    } else {
        if(gender == 'f') {
            if(age <= 22) {
                printf("MB: %d and RI: 4%%", cb == 'y' ? 0 + 500 : 0);
            } else if(age > 60) {
                printf("MB: %d and RI: 12%%", cb == 'y' ? 0 + 500 : 0);
            } else {
                printf("MB: %d and RI: 8%%", cb == 'y' ? 2000 + 500 : 2000);
            }
        } else {
            if(age <= 22) {
                printf("MB: %d and RI: 2%%", cb == 'y' ? 500 + 500 : 500);
            } else if(age > 60) {
                printf("MB: %d and RI: 11%%", cb == 'y' ? 2000 + 500 : 2000);
            } else {
                printf("MB: %d and RI: 6%%", cb == 'y' ? 5000 + 500 : 5000);
            }
        }
    }

    return 0;
}