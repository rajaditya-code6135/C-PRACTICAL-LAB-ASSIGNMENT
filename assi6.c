#include <stdio.h>
//letter F
int main() {
    int row, col;

    for(row = 1; row <= 5; row++) {
        for(col = 1; col <= 4; col++) {

            if(row == 1 || row == 3)       // top and middle bar
                printf("*");
            else if(col == 1)              // vertical bar
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
