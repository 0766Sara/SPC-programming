#include <stdio.h>

int main() 
extra{
    // pascal triangle
    int n;
    scanf("%d", &n);
    int arr[10][10];
    
    for(int i = 0;i<n;i++) {
        for(int j = 0;j<n-i-1;j++) {
            printf(" ");
        }
        for(int j = 0;j<=i;j++) {
            if(j==0 || j == i) {
                arr[i][j] = 1;
            }
            else{
                arr[i][j] = arr[i-1][j-1] + arr[i-1][j];
            }
            printf("%d ", arr[i][j]);        
    }
    printf("\n");
}

    return 0;
}