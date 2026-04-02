#include <stdio.h>

void abc() {
    printf("\n------ abc start end");
}

int main() {

    printf("------ main start");
    abc();
    printf("\n------ main end");

    return 0;
}