#include <stdio.h>
// letter P
int main() {
    int r, c;
    for(r = 1; r <= 5; r++) {
        for(c = 1; c <= 4; c++) {
            if(r == 1 || r == 3)              
                printf("*");
            else if(c == 1)                   
                printf("*");
            else if(r == 2 && c == 4)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
