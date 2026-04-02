#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    char name[10];
    int age;
    float marks;
};

int main() {

    // struct student x[4];
    int n, i;

    printf("How many records: ");
    scanf("%d", &n);    

    struct student *p = (struct student*)calloc(n, sizeof(struct student));
    
    for(i=0;i<n;i++)
        printf("Name: %s, Age: %d and Marks: %.2f\n", (p+i)->name, (p+i)->age, (p+i)->marks);

    printf("\n\n+++++++++++++++++++++++++++++\n\n");

    for(i=0;i<n;i++) {
        fflush(stdin);
        printf("Enter Name: "); 
        scanf("%[A-Za-z ]", (p+i)->name);

        printf("Enter Age: ");
        scanf("%d", &(p+i)->age);
        
        printf("Enter Marks: ");
        scanf("%f", &(p+i)->marks);
    }   

    printf("\n\n+++++++++++++++++++++++++++++\n\n");

    for(i=0;i<n;i++)
        printf("Name: %s, Age: %d and Marks: %.2f\n", (p+i)->name, (p+i)->age, (p+i)->marks);
    

    free(p);

    return 0;
}