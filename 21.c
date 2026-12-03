#include<stdio.h>
int main() {

    int reverse = 0;
    int n, digit;
    scanf("%d", &n);

    while(n>0) {

        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n/10;
    }

    printf("%d", reverse);
}