#include <stdio.h>
int main() {

    int num;
    int reverse = 0;
    int digit;
    int original;
    scanf("%d", &num);

    original = num;
    while(num > 0) {
        digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num / 10;

    }

    if(original == reverse) {
        printf("number is palindrome");
    }

    else{
        printf("number is not palindrome");
    }
}