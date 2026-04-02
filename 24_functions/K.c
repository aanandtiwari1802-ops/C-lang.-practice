#include <stdio.h>

void pro(int x[]) {
    printf("\npro func ---- size of array x: %d", sizeof(x));
}


int main() {

    int y[] = {12, 34, 56};

    printf("main func ---- size of array y: %d", sizeof(y));

    pro(y);

    return 0;
}