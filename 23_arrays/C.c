#include <stdio.h>

int main() {

    char x[] = "ram";

    int size = sizeof(x) / sizeof(char);

    printf("%d", size);

    return 0;
}