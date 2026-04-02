#include <stdio.h>
#include <stdlib.h>

int main() {

    int age;
    char gender; 

    printf("Enter your Age: ");
    scanf("%d", &age);

    fflush(stdin);

    printf("Enter Gender(m/f): ");
    scanf("%c", &gender);

    gender == 'm'
        ?   age <= 22
                ? printf("MB: 500 and RI: 2%%") 
                : age > 60
                    ? printf("MB: 2000 and RI: 11%%")
                    : printf("MB: 5000 and RI: 6%%")
        :   age <= 22
                ? printf("MB: 0 and RI: 4%%")
                : age > 60
                    ? printf("MB: 0 and RI: 12%%") 
                    : printf("MB: 2000 and RI: 8%%");


    return 0;
}