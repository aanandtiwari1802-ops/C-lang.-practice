#include <stdio.h>

int main() {

    char i; 
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i='A';i<'A'+n;i++) {
        printf("~%c~\n", i);
    }

    return 0;
}