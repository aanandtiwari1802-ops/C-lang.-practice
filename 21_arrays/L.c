#include <stdio.h>

int main() {

    int x[] = {10, 20, 30, 40, 50};

    int sum = 0;

    int i, size = sizeof(x) / sizeof(int);

    for(i = 0; i < size; i++)
        sum = sum + x[i];

    printf("%d\n", sum);


    return 0;
}