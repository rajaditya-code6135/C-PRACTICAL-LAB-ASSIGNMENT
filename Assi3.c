#include <stdio.h>
//letter C
int main() {
    int row, col;
    for(row = 1; row <= 5; row++) {
        for(col = 1; col <= 4; col++) {
            if(row == 1 || row == 5)
                printf("*");
            else if(col == 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
