#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    
    for(int i = 0;i<n;i++) {
        for(int j = 0;j<n-i;j++) { // this prints the space
            printf(" ");
        }
      for(int j = 0;j<=i;j++) { // this prints the stars
          printf("*");
      }
      for(int j = 0;j<i;j++) { // this prints the stars
          printf("*");
      }
      printf("\n");
    }

    return 0;
}