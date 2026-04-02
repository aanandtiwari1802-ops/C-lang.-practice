#include <stdio.h>

int main() {

    int a = 2;

    int b = 2;

    int c = 2;

    // or

    int x = y = z = 2;

    return 0;
}


// W.c: In function 'main':
// W.c:13:13: error: 'y' undeclared (first use in this function)
// W.c:13:13: note: each undeclared identifier is reported only once for each function it appears in
// W.c:13:17: error: 'z' undeclared (first use in this function)