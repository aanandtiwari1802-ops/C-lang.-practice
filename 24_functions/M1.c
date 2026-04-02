#include <stdio.h>

void abc() {
    printf("\n------ abc start");
    abc();   // Recursive function call...
    printf("\n------ abc end");
}

int main() {

    printf("------ main start");
    abc();
    printf("\n------ main end");

    return 0;
}