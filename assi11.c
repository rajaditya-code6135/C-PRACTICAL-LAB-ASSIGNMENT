#include <stdio.h>
// letter
int main() {
    int r, c;

    for(r = 1; r <= 6; r++) {
        for(c = 1; c <= 4; c++) {

            if(c == 1)
                printf("*");
            else if(r + c == 5)
                printf("*");
            else if(r == c && r <= 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
