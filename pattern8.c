#include<stdio.h>
int main() {
// hollow square
    int n;
    scanf("%d", &n);
    
    for(int i = 0;i<n;i++) {
        for(int j = 0;j<n;j++) {
            if(i == 0 || i == n-1 || j == 0 || j == n-1) {
// this condition means if any one is true then it print star at the boundary othrwise it print space
                printf("*");
            }
            else{
                printf(" ");
            }
        }
       printf("\n");
    }
    return 0;
}