#include <stdio.h>

// yes: parameter no: return
void add(int x, int y) {
    printf("%d + %d = %d", x, y, x+y);
}

int main() {

    int a, b; 
    
    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);

    add(a, b);

    return 0;
}


