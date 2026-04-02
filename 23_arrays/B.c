#include <stdio.h>

int main() {

    char x[] = {'a','b','c','d'};

    int size = sizeof(x) / sizeof(char);

    printf("%d", size);

    return 0;
}