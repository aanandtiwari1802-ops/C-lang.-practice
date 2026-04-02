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

    age <= 22
        ? gender == 'f'
            ? printf("MB: 0 and RI: 4%%")
            : printf("MB: 500 and RI: 2%%")
        : age > 60
            ? gender == 'f'
                ? printf("MB: 0 and RI: 12%%")    
                : printf("MB: 2000 and RI: 11%%")
            : gender == 'f'
                ? printf("MB: 2000 and RI: 8%%")
                : printf("MB: 5000 and RI: 6%%");

    return 0;
}