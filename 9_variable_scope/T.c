#include <stdio.h>

int q = 9;

int main() {

    int w = 8;

    {
        int r = 2;

        {
            int y = 3;            
        }

        printf("%d", y);
    } 

    printf("%d", r);


    return 0;
}


// T.c: In function 'main':
// T.c:16:22: error: 'y' undeclared (first use in this function)
// T.c:16:22: note: each undeclared identifier is reported only once for each function it appears in
// T.c:19:18: error: 'r' undeclared (first use in this function)