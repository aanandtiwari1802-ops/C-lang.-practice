#include <stdio.h>

int main() {
    
    int x = sizeof(7.8f + 'A' + 34 + 1.2);

    printf("%d", x);

    return 0;
}