#include <stdio.h>
//letter H
int main() {
    int r, c;
    for(r = 1; r <= 5; r++) {
        for(c = 1; c <= 5; c++) {

            if(c == 1 || c == 5)
                printf("*");
            else if(r == 3)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
