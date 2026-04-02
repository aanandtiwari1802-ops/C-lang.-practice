#include <stdio.h>

int i = 0;

void aaa() {
    printf("\nHello %d", ++i);
}

int main() {
    // function executes sequntially in top down order....
    printf("\n------1");
    aaa();
    printf("\n------2");
    aaa();
    printf("\n------3");
    aaa();
    printf("\n------4");
    aaa();
    printf("\n------5");

    return 0;
}