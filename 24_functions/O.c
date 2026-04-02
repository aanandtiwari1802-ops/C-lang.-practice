#include <stdio.h>

int i = 0;

void abc() {
    printf("\n------ abc start %d", ++i);
    
    if(i < 3)
        abc();   // Recursive function call...
    
    printf("\n------ abc end");
}

int main() {

    printf("------ main start");
    abc();
    printf("\n------ main end");

    return 0;
}