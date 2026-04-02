#include <stdio.h>

void abc(int i) {
    printf("\n------ abc start %d", i);
    
    if(i < 3)
        abc(i+1);   // Recursive function call...
    
    printf("\n------ abc end");
}

int main() {
    int i = 1;

    printf("------ main start");
    abc(i);
    printf("\n------ main end");

    return 0;
}