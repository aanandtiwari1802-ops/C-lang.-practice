#include <stdio.h>

void aaa() {
    printf("\n---- aaa start ---- end");
}

void ccc() {
    printf("\n---- ccc start");
    aaa();
    printf("\n---- ccc end");
}

void bbb() {
    printf("\n---- bbb start");
    ccc();
    printf("\n---- bbb end");
}

int main() {

    printf("\n---- main start");
    bbb();
    printf("\n---- main end");

    return 0;
}