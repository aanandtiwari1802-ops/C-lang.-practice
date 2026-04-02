#include <stdio.h>
#include <stdlib.h>

struct student {
    char name[10];
    int age;
    struct address {
        char city[10];
        char state[10];
        char phone[2][11];
    } addr[2];
};

int main() {

    int i, j, k, n;

    printf("Enter how many records: ");
    scanf("%d", &n);

    struct student x[n];

    for(i=0;i<n;i++) {
        fflush(stdin);
        printf("Enter Name: ");
        scanf("%[A-Za-z ]", x[i].name);

        printf("Enter Age: ");
        scanf("%d", &x[i].age);

        for(j=0;j<2;j++) {
            fflush(stdin);
            printf("Enter City: ");
            scanf("%[A-Za-z ]", x[i].addr[j].city);
            fflush(stdin);
            printf("Enter State: ");
            scanf("%[A-Za-z ]", x[i].addr[j].state);
            for(k=0;k<2;k++) {
                fflush(stdin);
                printf("Enter Phone(%d): ", k+1);
                scanf("%[0-9]", x[i].addr[j].phone[k]);
            }
        }
    }
       
    for(i=0;i<n;i++) {
        printf("Name: %s, Age: %d ", x[i].name, x[i].age);
        for(j=0;j<2;j++) {
            printf("\nAddress=> City: %s, State: %s ", x[i].addr[j].city, x[i].addr[j].state);
            for(k=0;k<2;k++) {
                printf("Phone(%d): %s ", k+1, x[i].addr[j].phone[k]);
            }
        }
        printf("\n++++++++++++++++++\n");
    }

    return 0;
}