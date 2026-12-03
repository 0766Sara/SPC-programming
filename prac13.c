#include<stdio.h>
int main() {

    int n;
    scanf("%d", &n);
    int count = 0;
    int original = n;
    int temp = n;
    int reverse = 0;
    
    while(n>0) {
        int digit = n%10;
        count++;
        n = n/10;
    }
    printf("%d",count);
    while(temp>0) {
        int a = temp%10;
        reverse = reverse * 10 + a;
        temp = temp/10;
    }
}