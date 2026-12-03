#include<stdio.h>
int main() {
// diamond shape
    int n;
    scanf("%d", &n);
// upper half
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
// lower half(this decrease while goes down)
    for(int i = n-2;i>=0;i--) {
// starting from n-2 because middle row already printed
        for(int j = 0;j<n-i;j++) {// this prints the space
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