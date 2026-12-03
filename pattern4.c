#include <stdio.h>

int main()
{
// inverted right triangle
    int n;
    scanf("%d", &n);
    for(int i = 0;i<n;i++) {
        for(int j = 0;j<i;j++) { // this loop prints the space
            printf(" ");
        }
        for(int j = i;j<n;j++) { // this loop prints the stars
            printf("*");
        }
        printf("\n");
    }
    return 0;
}