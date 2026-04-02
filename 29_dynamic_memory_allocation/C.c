#include <stdio.h>
#include <stdlib.h>

int main() {

    int n, i;

    printf("How many records: ");
    scanf("%d", &n);

    int *q = (int*)calloc(n, sizeof(int));

    for(i=0;i<n;i++) 
        printf("%d ", *(q+i));

    printf("\n\n------------------\n\n");
    
    for(i=0;i<n;i++) 
        scanf("%d", q+i);

    printf("\n\n------------------\n\n");
    
    // printf("\n-%d- -%d- -%d- -%d-", *(q+0), *(q+1), *(q+2), *(q+3));

    for(i=0;i<n;i++) 
        printf("%d ", *(q+i));

    return 0;
}