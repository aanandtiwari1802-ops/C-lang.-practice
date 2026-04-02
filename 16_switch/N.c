#include <stdio.h>
#include <stdlib.h>

int main() {

    char n, t;
    int m;

    printf("Enter a A or B): ");
    scanf("%c", &n);

    switch(n) {
        case 'A':
            printf("Enter 1, 2 or 3: ");
            scanf("%d", &m);
            switch(m) {
                case 1:
                    printf("Your Choice: A1");
                    break;
                case 2:
                    printf("Your Choice: A2");
                    break;
                case 3:
                    printf("Your Choice: A3");
                    break;
                default:
                    printf("Invalid Choice A%d", m);
            }
            break;
        case 'B':
            printf("Enter a, b or c: ");
            fflush(stdin);
            scanf("%c", &t);
            switch(t) {
                case 'a':
                    printf("Your Choice: Ba");
                    break;
                case 'b':
                    printf("Your Choice: Bb");
                    break;
                case 'c':
                    printf("Your Choice: Bc");
                    break;
                default:
                    printf("Invalid Choice B%c", t);
            }
            break;
        default:
            printf("-Namaste");        
    }

    return 0;
}