#include <stdio.h>

int main() {

    char name[30] = "vikramaditya";

    int size = sizeof(name) / sizeof(char);

    int i = 0;

    printf("char length: %d\n\n", size);
    
    while(name[i++]);
    
    printf("string length: %d\n\n", i-1);


    return 0;
}