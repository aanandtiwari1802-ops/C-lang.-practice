#include <stdio.h>

int main() {

    char flag;

    printf("Boil Water\n");
    
    printf("Sugar?(y/n): ");
    scanf("%c", &flag);
    
    if(flag == 'y') {
        printf("Add Sugar\n");
    }
    
    printf("Add Tea-Leaves\n");
    printf("Add Milk\n");

    return 0;
}