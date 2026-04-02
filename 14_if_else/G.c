#include <stdio.h>

int main() {

    int n;

    printf("Boil Water\n");
    
    printf("press 1 for Sugar\n2 for Jaggery\n3 for Honey?: ");
    scanf("%d", &n);
    
    if(n == 1) {
        printf("Add Sugar\n");
    } else if(n == 2) {
        printf("Add Jaggery\n");
    } else if(n == 3) {
        printf("Add Honey\n");
    } else {
        printf("Add Sugar-Free\n");
    }
    
    printf("Add Tea-Leaves\n");
    printf("Add Milk\n");

    return 0;
}