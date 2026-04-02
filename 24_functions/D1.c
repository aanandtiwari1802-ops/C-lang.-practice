#include <stdio.h>

int subt(int x, int y) {    
    return x - y;
}

int main() {

    int a, b; 
    
    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);

    int res = subt(a, b);
    printf("Result: %d", res);

    res = subt(b, a);
    printf("\nResult: %d", res);

    return 0;
}


