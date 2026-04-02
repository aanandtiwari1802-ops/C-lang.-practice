#include <stdio.h>
#include <stdlib.h>

struct student {
    char name[10];
    int age;
    struct address {
        char city[10];
        char state[10];
        char phone[2][11];
    } addr[2];
} x = {"Golu", 12, {{"Jab", "MP", {"1111111111", "2222222222"}}, {"Mumbai", "MH", {"7777777777", "5555555555"}}}};

int main() {

    int j, k;
       
    
    printf("Name: %s, Age: %d ", x.name, x.age);
    for(j=0;j<2;j++) {
        printf("\nAddress=> City: %s, State: %s ", x.addr[j].city, x.addr[j].state);
        for(k=0;k<2;k++)
            printf("Phone(%d): %s ", k+1, x.addr[j].phone[k]);
    }
    

    return 0;
}