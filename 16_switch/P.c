#include <stdio.h>

int main()
{

    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch (n)
    {
        default: {
            printf("Hello\n");
            printf("------");
            break;
        }
        case 3: {
            printf("Hi\n");
            break;
        }
        case 1: {
            printf("Namaste\n");
            break;
        }
        case 2: {
            printf("Namaskar");
            break;
        }
    }

    return 0;
}