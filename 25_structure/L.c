#include <stdio.h>
#include <stdlib.h>

struct student {
    char name[10];
    int age;
    char phone[2][11];
};

int main() {
    
    int n, i, j;

    printf("Enter how many students: ");
    scanf("%d", &n);

    struct student x[n];

    for(i=0;i<n;i++) {
        fflush(stdin);

        printf("Enter name: ");
        scanf("%[A-Za-z ]", x[i].name);

        printf("Enter Age: ");
        scanf("%d", &x[i].age);

        for(j=0;j<2;j++) {
            fflush(stdin);
            printf("Enter phone(%d): ", j+1);
            scanf("%[0-9]", x[i].phone[j]);
        }
    }

    printf("\n\n#################################\n\n");

    for(i=0;i<n;i++) {
        printf("\nName: %s, Age: %d ", x[i].name, x[i].age);
        for(j=0;j<2;j++)
            printf("Phone(%d): %s ", j+1, x[i].phone[j]);
        printf("\n");
    }
    
    return 0;
} 