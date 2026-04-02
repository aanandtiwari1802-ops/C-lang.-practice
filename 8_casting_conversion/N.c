#include <stdio.h>

int main() {

    long long j = 7777777777L;
    
    int x = sizeof(2 + 'A' + j);

    printf("%d", x);

    return 0;
}