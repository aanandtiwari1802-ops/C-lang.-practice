#include <stdio.h>

int y = 9;

y = 78 + 2;  // not ok

int main() {
    return 0;
}


// Z.c:5:1: warning: data definition has no type or storage class [enabled by default]
// Z.c:5:1: error: redefinition of 'y'
// Z.c:3:5: note: previous definition of 'y' was here