#include <stdio.h>

int y = 9;  

printf("%d", y);  // not ok

int main() {

    return 0;
}

// Y.c:5:8: error: expected declaration specifiers or '...' before string constant
// Y.c:5:14: error: expected declaration specifiers or '...' before 'y'