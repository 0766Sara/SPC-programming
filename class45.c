#include<stdio.h>
int main() {

    int n;
    scanf("%d", &n);

    while(n>=10) {
        int sum = 0;

    while(n>0) {
        int a = n % 10;
        sum = sum + a;
        n = n/10;
    }
      n = sum;
    }
    printf("%d", n);
} 