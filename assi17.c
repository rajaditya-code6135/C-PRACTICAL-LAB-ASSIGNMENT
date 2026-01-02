#include <stdio.h>
// letter R
int main() {
    int r, c;
    for(r = 1; r <= 5; r++) {
        for(c = 1; c <= 4; c++) {

            if(r == 1 || r == 3)              // top & middle
                printf("*");
            else if(c == 1)                   // left side
                printf("*");
            else if(r == 2 && c == 4)         // curve right
                printf("*");
            else if(r == 4 && c == 3)         // diagonal leg
                printf("*");
            else if(r == 5 && c == 4)         // diagonal leg bottom
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
