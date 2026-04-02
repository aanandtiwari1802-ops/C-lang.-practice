#include <stdio.h>

int main() {

    int x[] = {67, 34, 56, 69, 19, 2, 89, 34, 81, 51, 77, 46, 26, 99};
    
    int i, size = sizeof(x) / sizeof(int), n;

    printf("Enter a number: ");
    scanf("%d", &n);
    
    for(i=0;i<size;i++)
        if(x[i] > n)
            printf("%d\n", x[i]);
 
    return 0;
}