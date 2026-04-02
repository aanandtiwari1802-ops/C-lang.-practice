#include <stdio.h>

int main() {
    
    int res = printf("ram") && printf("om");

    printf("%d", res);

    return 0;
}