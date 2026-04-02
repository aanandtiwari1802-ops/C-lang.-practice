#include <stdio.h>
#include <stdlib.h>

int add(int a, int b) {
    return a + b;
}

int subt(int a, int b) {
    return a - b;
}

int main() {

    int m, n, op;

    int (*p)();

    printf("Enter 2 numbers: ");
    scanf("%d%d", &m, &n);

    printf("Enter 1 for addition or 2 for subtraction: ");
    scanf("%d", &op);

    switch(op) {
        case 1:
            p = &add;
            break;
        case 2:
            p = &subt;
            break;
        default: 
            exit(0);
    }

    int y = (*p)(m, n); 

    printf("The Result: %d", y);

    return 0;
}