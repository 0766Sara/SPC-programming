#include<stdio.h>
int main() {

    // ternary operators

    int num;
    scanf("%d", &num);

    (num >0)? printf("number is positive")
    :(num<0)? printf("number is negative")
    :printf("number is zero");
}