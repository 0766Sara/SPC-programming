#include<stdio.h>
int main() {

    int num, original;
    int reverse = 0;
    scanf("%d", &num);

    original = num;

    while(num>0) {

        int a = num % 10;
        reverse = reverse * 10 + a;
        num = num / 10;

        
    }
    printf("%d\n", reverse);

    if(original == reverse) {
        printf("it is palindrome");
    }

    else{
        printf("not a palindrome");
    }
}