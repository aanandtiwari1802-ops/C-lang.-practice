#include <stdio.h>

void pro() {
    printf("%d", x);
}

int main() {

    int x = 2;

    pro();

    return 0;
}


// O.c: In function 'pro':
// O.c:4:18: error: 'x' undeclared (first use in this function)
// O.c:4:18: note: each undeclared identifier is reported only once for each function it appears in