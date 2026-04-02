#include <stdio.h>

void abc(int n) {    
    if(n>0) {
        printf("\n~~%d", n);
        abc(n-1);
    }
}

int main() {

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    abc(n);

    return 0;
}