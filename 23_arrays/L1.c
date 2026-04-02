#include <stdio.h>
#include <string.h>

int main() {

    char name[30] = "indrverma";

    int size = sizeof(name) / sizeof(char);

    int i = 0;

    printf("char length: %d\n\n", size);
    
    // while(name[i++]);
    
    printf("string length: %d\n\n", strlen(name));


    return 0;
}