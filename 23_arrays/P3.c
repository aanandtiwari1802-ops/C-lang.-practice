#include <stdio.h>
#include <string.h>

int main() {

    char x[20] = "mohan";
    // char y[20] = "mihan";
    char y[20] = "mohan";

    // int i = strcmp(x, y);
    int i = strcmp(y, x);
  
    printf("%s : %d", i==0?"same":"different", i);

    return 0;
}


// string.h
//     strlen()
//     strcpy()
//     strcat()
//     strcmp()