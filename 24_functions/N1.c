#include <stdio.h>

void bbb();

void aaa() {
    printf("\n---- aaa start");
    bbb();
    printf("\n---- aaa end");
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