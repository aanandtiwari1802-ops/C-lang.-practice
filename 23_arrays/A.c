#include <stdio.h>

int main() {

    char x[5];

    int size = sizeof(x) / sizeof(char);

    printf("%d", size);

    return 0;
}