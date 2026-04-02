#include <stdio.h>

int main() {
    
    int x = sizeof(7.8f + 'A' + 34 + 5.6 + '3' + 78 + 2.3L);

    printf("%d", x);

    return 0;
}