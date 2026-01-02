#include <stdio.h>
// letter G
int main() {
    int r, c;
    for(r = 1; r <= 5; r++) {
        for(c = 1; c <= 5; c++) {

            if(r == 1 && c > 1)
                printf("*");
            else if(r == 5 && c > 1)
                printf("*");
            else if(c == 1 && r > 1 && r < 5)
                printf("*");
            else if(r == 3 && c >= 3)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
