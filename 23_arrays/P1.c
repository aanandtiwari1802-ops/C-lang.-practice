#include <stdio.h>

int main() {

    char x[20] = "kaushik";
    // char y[15] = "kaushik";
    // char y[15] = "koushik";
    // char y[15] = "koushikji";
    char y[15] = "koush";

    int i = 0;

    while((x[i] != '\0' && y[i] != '\0') && x[i] == y[i]) {
        i++;
    }    

    printf("%s", x[i]==y[i]?"same":"different");

    return 0;
}


// string.h
//     strlen()
//     strcpy()
//     strcat()
//     strcmp()