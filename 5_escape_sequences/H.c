#include <stdio.h>

int main() {

    char x[] = "mohan
    sohan";

    printf("%s", x);

    return 0;
}


// H.c: In function 'main':
// H.c:5:16: warning: missing terminating " character [enabled by default]
// H.c:5:5: error: missing terminating " character
// H.c:6:10: warning: missing terminating " character [enabled by default]
// H.c:6:5: error: missing terminating " character
// H.c:6:5: error: 'sohan' undeclared (first use in this function)
// H.c:6:5: note: each undeclared identifier is reported only once for each function it appears in
// H.c:8:5: error: expected ',' or ';' before 'printf'