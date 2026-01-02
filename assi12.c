#include <stdio.h>
// letter L
int main() {
    int r, c;
    for(r = 1; r <= 5; r++) {
        for(c = 1; c <= 5; c++) {

            if(c == 1)
                printf("*");
            else if(r == 5)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
