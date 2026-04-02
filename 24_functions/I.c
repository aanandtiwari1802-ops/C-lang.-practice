#include <stdio.h>

int ccc() {
    return 27;
}

int bbb(int x) {
    return x;
}

int aaa(int y) {
    return y;
}

int main() {
    
    int t = aaa(bbb(ccc()));

    printf("%d", t);

    return 0;
}