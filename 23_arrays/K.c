#include <stdio.h>

int main() {

    char name[20];
    
    printf("Enter your name: ");
    // scanf("%s", name);
    scanf("%[A-Za-z0\\ ]", name);

    printf("\n~~~~~~~~~~~~~~\n");

    printf("%s", name);
    

    return 0;
}