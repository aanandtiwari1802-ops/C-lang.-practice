#include <stdio.h>


int main() {
    
    // extern int y;
    
    {
        int y = 99;

        printf("%d\n", y);
    }
    
    printf("%d", y);
    
    int y = 999;
    return 0;
}