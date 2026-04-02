#include <stdio.h>

int main() {

    int price;

    printf("Enter book price: ");
    scanf("%d", &price);

    printf("%s", price <= 200 ? "Buy" : price <= 400 ? "Buy Later" : "Don't Buy");

    return 0;
}