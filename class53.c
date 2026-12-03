#include<stdio.h>
int main() {

    int money;
    scanf("%d", &money);

    int a, b, c, d;

    a = money/100;
    money = money%100;

    b = money/50;
    money = money%50;

    c = money/20;
    money = money%20;

    d = money/1;

    printf("a rupee note = %d\n", a);
    printf("b rupee note = %d\n", b);
    printf("c rupee note = %d\n", c);
    printf("d rupee note = %d\n", d);
    
}