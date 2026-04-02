#include <stdio.h>

int main() {
    int i;

    char name[10] = {'w','w','w','w','w','w','w','w','w','w'};
    
    
    printf("%s", name);

    printf("\n~~~~~~~~~~~~~~\n");

    printf("\n~~~~~~~~~~~~~~\n");

    for(i=0;i<10;i++)
        printf("-%c-\t", name[i]);

    printf("\nEnter your name: ");
    scanf("%s", name);

    printf("\n~~~~~~~~~~~~~~\n");
    
    printf("%s", name);
    printf("\n~~~~~~~~~~~~~~\n");

    for(i=0;i<10;i++)
        printf("-%c-\t", name[i]);

    return 0;
}