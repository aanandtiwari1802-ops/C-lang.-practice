#include <stdio.h>

int main() {
    
    char x = '';   // error: empty character constant

    printf(">%c<", x);

    return 0;
}