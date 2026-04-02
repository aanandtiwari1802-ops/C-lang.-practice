#include <stdio.h>

float x[5];

int main() {
    float y[5];
    
    printf("%.2f %.2f %.2f %.2f %.2f", y[0], y[1], y[2], y[3], y[4]);
    printf("\n\n%.2f %.2f %.2f %.2f %.2f", x[0], x[1], x[2], x[3], x[4]);

    return 0;
}