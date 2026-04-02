#include <stdio.h>

void aaa() {
    printf("\n---- M");
}

void ccc() {
    printf("\n---- W");
    aaa();
}

void bbb() {
    printf("\n---- D");
    ccc();
}

int main() {

    printf("\n---- X");
    bbb();
    printf("\n---- J");

    return 0;
}