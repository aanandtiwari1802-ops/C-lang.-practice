#include <stdio.h>

void abc(int n) {    
    if(n>1) {
        abc(n-1);    
    }

    printf("\n~~%d", n);
}

int main() {

    int x;

    printf("Enter a number: ");
    scanf("%d", &x);

    abc(x);

    return 0;
}