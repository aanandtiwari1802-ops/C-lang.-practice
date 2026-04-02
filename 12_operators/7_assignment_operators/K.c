#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int main() {
    // L  <-  R
    // var = value

    int a = 2;   // literal 
    int b = a;   // variable
    int c = a + b;  // expression
    int d = add(12, 13);  // function call

    printf("a:%d b:%d c:%d d:%d", a, b, c, d);
    
    return 0;
}