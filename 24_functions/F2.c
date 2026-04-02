#include <stdio.h>

void aaa() {
    printf("\n---- M");
}

void ccc() {
    printf("\n---- W");
    aaa();
    printf("\n---- K");
}

void bbb() {
    printf("\n---- D");
    ccc();
    printf("\n---- B");
}

int main() {

    printf("\n---- X");
    bbb();
    printf("\n---- J");

    return 0;
}