#include <stdio.h>

void pro(int x[], int sz) {
    int i;

    for(i=0;i<sz;i++) {
        printf("\n%d", x[i]);
    }
}


int main() {

    int y[] = {12, 34, 56};

    int size = sizeof(y) / sizeof(int);

    pro(y, size);

    return 0;
}