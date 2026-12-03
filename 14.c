#include<stdio.h>
int main() {

    int unit;
    int bill;
    int a = 6;
    int b = 100;

    scanf("%d", &unit);

    bill = unit * a + b;

    printf("%d", bill);
}