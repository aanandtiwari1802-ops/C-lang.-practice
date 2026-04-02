#include <stdio.h>

int main() {

    int n;

    printf("Boil Water\n");
    
    printf("press 1 for Sugar\n2 for Sugar-Free\n3 for Jaggery\n4 for Honey?: ");
    scanf("%d", &n);
    
    if(n == 1) {
        printf("Add Sugar\n");
    } else if(n == 2) {
        printf("Add Sugar-Free\n");
    } else if(n == 3) {
        printf("Add Jaggery\n");
    } else if(n == 4) {
        printf("Add Honey\n");
    }
    
    printf("Add Tea-Leaves\n");
    printf("Add Milk\n");

    return 0;
}