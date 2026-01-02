#include <stdio.h>
// letter E
int main() {
    int row, col;

    for(row = 1; row <= 5; row++) {
        for(col = 1; col <= 4; col++) {

            if(row == 1 || row == 3 || row == 5)   // top middle, bottom
                printf("*");
            else if(col == 1)                      // left side
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
