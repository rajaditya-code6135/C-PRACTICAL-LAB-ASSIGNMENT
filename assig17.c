#include <stdio.h>
// letter Q
int main() {
    int r, c;
    for(r = 1; r <= 5; r++) {
        for(c = 1; c <= 5; c++) {

            if((r == 1 || r == 5) && (c >= 2 && c <= 4))
                printf("*");
            else if((c == 1 || c == 5) && (r >= 2 && r <= 4))
                printf("*");
            else if(r == 4 && c == 4)  
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
