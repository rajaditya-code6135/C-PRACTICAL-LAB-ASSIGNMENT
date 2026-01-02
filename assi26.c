#include <stdio.h>
// MY NAME ADITYA RAJ
int main() {
    int i, j;
    int n = 5; 
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            if(j == 0 || j == n-1 || (i == 0 && j>0 && j<n-1) || i == n/2)
                printf("*");
            else
                printf(" ");
        }
        printf("  "); 
        for(j = 0; j < n; j++) {
            if(j == 0 || (j == n-1 && i>0 && i<n-1) || (i == 0 || i == n-1) && j<n-1)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");
        for(j = 0; j < n; j++) {
            if(i == 0 || i == n-1 || j == n/2)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");
        for(j = 0; j < n; j++) {
            if(i == 0 || j == n/2)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");
        for(j = 0; j < n; j++) {
            if((i < n/2 && (j == i || j == n-1-i)) || (i >= n/2 && j == n/2))
                printf("*");
            else
                printf(" ");
        }
        printf("  ");
        for(j = 0; j < n; j++) {
            if(j == 0 || j == n-1 || (i == 0 && j>0 && j<n-1) || i == n/2)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");
        for(j = 0; j < n; j++) {
            if(j == 0 || (i == 0 && j<n-1) || (i == n/2 && j<n-1) || (j == n-1 && i>0 && i<n/2) || (i>n/2 && i-j==1))
                printf("*");
            else
                printf(" ");
        }
        printf("  ");
        for(j = 0; j < n; j++) {
            if(j == 0 || j == n-1 || (i == 0 && j>0 && j<n-1) || i == n/2)
                printf("*");
            else
                printf(" ");
        }
        printf("  ");
        for(j = 0; j < n; j++) {
            if(i == 0 || j == n/2 || (i == n-1 && j<n/2) || (j == 0 && i>n/2))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
