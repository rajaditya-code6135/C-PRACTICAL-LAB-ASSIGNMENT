#include <stdio.h>
// letter M
int main() {
    int r, c;
    for (r = 1; r <= 5; r++) {
        for (c = 1; c <= 5; c++) {
            if (c == 1 || c == 5)
                printf("*");
            else if (r == c && r <= 3)       
                printf("*");
            else if (r + c == 6 && r <= 3)   
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
