#include <stdio.h>

int main() {

    int x[20] = {11, 22, 33, 44, 55, 66, 77, 88};

    int size = sizeof(x) / sizeof(int);

    int val, index, i, tmp1, tmp2;

    printf("Enter value to be inserted: ");
    scanf("%d", &val);

    printf("Enter insertion point(index): ");
    scanf("%d", &index);

    for(i = 0; i < size; i++)
        printf("%d ", x[i]);

    printf("\n~~~~~~~~~~start~~~~~~~~~~~~~~\n");
    
    for(i = index; i < size; i++) {
        if(x[i] == 0) {
            x[i] = tmp1;
            break;
        }
        
        if(i == index) {
            tmp1 = x[index];
            x[index] = val;
        } else {
            tmp2 = x[i];
            x[i] = tmp1;
            tmp1 = tmp2;
        }
    } 

    printf("\n~~~~~~~~~~end~~~~~~~~~~~~~~\n");

    for(i = 0; i < size; i++)
        printf("%d ", x[i]);

    return 0;
}