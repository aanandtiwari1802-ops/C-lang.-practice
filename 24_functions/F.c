#include <stdio.h>

void aaa() {

}

void ccc() {
    aaa();
}

void bbb() {
    ccc();
}

int main() {

    bbb();

    return 0;
}