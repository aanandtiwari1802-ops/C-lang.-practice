#include <stdio.h>

int main() {

    // char x[] = "mohan\\\sohan";
    char x[] = "mohan\\\\sohan";

    printf("$%s$", x);

    return 0;
}