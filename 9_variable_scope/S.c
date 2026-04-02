#include <stdio.h>

int q = 9;

int main() {

    int w = 8;

    {
        int r = 2;

        {
            int y = 3;
            printf("%d %d %d %d", q, w, r, y);
        }
    } 


    return 0;
}