#include <stdio.h>


int main() {
    
    int y = 999;
    
    {
        int y = 99;

        printf("%d\n", y);
    }
    
    printf("%d", y);
    
    return 0;
}