#include <stdio.h>

int main() {

    char name[10];
    
    printf("Enter your name: ");
    scanf("%s", name);

    printf("\n~~~~~~~~~~~~~~\n");

    printf("%s", name);
    

    return 0;
}