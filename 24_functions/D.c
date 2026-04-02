#include <stdio.h>

int add(int x, int y) {    
    return x + y;
}

int main() {

    int a, b; 
    
    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);

    int res = add(a, b);
    printf("Result: %d", res);

    res = add(b, a);
    printf("\nResult: %d", res);

    return 0;
}


