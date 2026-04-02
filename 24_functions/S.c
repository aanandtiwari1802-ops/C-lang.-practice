#include <stdio.h>

void abc(int n) {    
    if(n>0) {
        abc(n-1);
        
        printf("\n~~%d", n);
    }
}

int main() {

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    abc(n);

    return 0;
}