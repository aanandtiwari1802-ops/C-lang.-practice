#include <stdio.h>

int main() {

    // char x = 'A';
    // char x = 'a';
    // char x = '2';
    // char x = ' ';
    // char x = '&';
    char x = ''';

    printf("~%c~", x);

    return 0;
}


// A.c: In function 'main':
// A.c:10:14: error: empty character constant
// A.c:10:16: warning: missing terminating ' character [enabled by default]
// A.c:10:5: error: missing terminating ' character
// A.c:12:5: error: expected ',' or ';' before 'printf'