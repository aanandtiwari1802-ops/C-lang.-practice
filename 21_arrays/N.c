#include <stdio.h>

int main() {

    int x[] = {67, 34, 56, 21, 19, 2, 89, 34, 11, 51, 77, 46, 26};

    int sum = 0;

    int i, size = sizeof(x) / sizeof(int);

    for(i=0;i<size;i++)
        if(x[i] % 2 != 0)
            sum = sum + x[i];

    printf("%d", sum);
 
    return 0;
}