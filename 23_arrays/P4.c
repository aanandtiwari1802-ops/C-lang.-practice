#include <stdio.h>

int main() {

    char x[20] = "mohan";
    // char y[20] = "mohan";
    char y[20] = "mihan";

    int i = 0;

    while((x[i] != '\0' && y[i] != '\0') && x[i] == y[i] && ++i); 

    printf("%d", y[i]-x[i]);

    return 0;
}


// string.h
//     strlen()
//     strcpy()
//     strcat()
//     strcmp()