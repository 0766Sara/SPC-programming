#include <stdio.h>
int main() {

    int num;
    int reverse = 0;
    scanf("%d", &num);

    while(num>0) {
        int a = num%10;
        reverse = reverse * 10 + a;
        num = num/10;
    }

    printf("%d", reverse);

}