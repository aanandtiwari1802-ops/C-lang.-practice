#include <stdio.h>

void star(int n) {
    if(n > 0) {
        star(n-1);
        printf("* ");
    }
}

void row(int v) {
    if(v>0) {        
        row(v-1);
        star(v);
        printf("\n");
    }
}

int main() {    
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    row(n);

    return 0;
}