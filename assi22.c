#include <stdio.h>
// letter W
int main() {
    int i, j;
    for(i = 1; i <= 5; i++) {
        for(j = 1; j <= 9; j++) {
            if(j == 1 || j == 9 || 
           (i >= 3 && j == i) || 
               (i >= 3 && j == 10 - i))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
