#include <stdio.h>

int main() {

    char x[20] = "kaushik";
    // char y[15] = "kaushik";
    // char y[15] = "koushik";
    char y[15] = "koushikji";

    int i, sz1 = 0, sz2 = 0, flag = 0;

    while(x[sz1++]);
    sz1--;
    
    while(y[sz2++]);
    sz2--;

    if(sz1 == sz2) {
        for(i=0;i<sz1;i++) {
            if(x[i] != y[i])
                break;
        }

        if(i == sz1) {
            flag = 1;
        }
    }

    printf("%s", flag?"same":"different");

    return 0;
}


// string.h
//     strlen()
//     strcpy()
//     strcat()
//     strcmp()