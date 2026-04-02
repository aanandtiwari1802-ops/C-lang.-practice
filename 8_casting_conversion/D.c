#include <stdio.h>

int main() {

    // Dropping-off(Narrowing Conversion) higer order bits
    char x = 128;

    printf("%d - %c", x, x);

    return 0;
}