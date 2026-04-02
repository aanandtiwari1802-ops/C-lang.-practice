#include <stdio.h>

int greater(int a, int b) {
    printf("\n---- A");

    // function execution stops(pop-out from the stack) 
    // -as soon as the return statement encounters...
    if(b > a) {
        return b;
    } else {
        return a;
    }

    printf("\n---- B");
}

int main() {

    int x, y;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &x, &y);

    printf("\nGreater number is: %d", greater(x, y));

    return 0;
}