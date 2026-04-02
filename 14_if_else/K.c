#include <stdio.h>

int main() {

    int price;

    printf("Enter Book Price: ");
    scanf("%d", &price);

    if(price >= 0) {
        if(price <= 200) {
            printf("Buy The Book");
        } else if(price <= 400) {
            printf("Buy Later");
        } else {
            printf("Don't Buy");        
        }
    } else {
        printf("Invalid Input");
    }

    return 0;
}