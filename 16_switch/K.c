#include <stdio.h>

int main() { 

    printf("----- 1\n");
    
    // switch(2) {   //ok
    // switch('A') { //ok
    // switch(2.3) { //not ok
    switch("om") {   //not ok
        
    }

    printf("----- 2\n");

    return 0;
}


// error: switch quantity not an integer