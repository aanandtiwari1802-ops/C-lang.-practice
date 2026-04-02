#include <stdio.h>

int main() {

    int x = (printf("A"), printf("BC"), printf("DEF"));

    printf("%d", x);

    return 0;
}