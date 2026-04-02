#include <stdio.h>

int main() {

    add();

    return 0;
}

void add() {
    int a, b;

    printf("Enter 2 numbers: ");
    scanf("%d%d", &a, &b);
    printf("%d + %d = %d", a, b, a+b);
}



// E.c:10:6: warning: conflicting types for 'add' [enabled by default]
// E.c:5:5: note: previous implicit declaration of 'add' was here
