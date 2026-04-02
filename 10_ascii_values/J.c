#include <stdio.h>

int main() {

    int i;

    for(i = 0; i < 128;i ++) {
        printf("(%c-%d)\t", i, i);
    }

    // for(i = 0; i < 13;i ++) {
    //     printf("(%c-%d)\t", i, i);
    // }

    return 0;
}