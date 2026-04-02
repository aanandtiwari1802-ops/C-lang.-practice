#include <stdio.h>

int main() {

    char name[11] = {'w','w','w','w','w','w','w','w','w','w','\0'};
    
    printf("%s", name);

    printf("\n~~~~~~~~~~~~~~\n");

    printf("Enter your name: ");
    scanf("%s", name);

    printf("\n~~~~~~~~~~~~~~\n");

    printf("%s", name);
    

    return 0;
}