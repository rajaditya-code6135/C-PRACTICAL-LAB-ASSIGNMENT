#include <stdio.h>
int main() {
// letter A
    int i;
    for(i = 1; i <= 2; i++) {
        if(i == 1) {
            printf("  *\n");
        } else {
            printf(" * *\n");
        }
    }
    for(i = 1; i <= 5; i++)
        printf("*");
    printf("\n");
    for(i = 1; i <= 2; i++) {
        printf("*   *\n");
    }
    return 0;
}




