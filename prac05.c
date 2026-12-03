#include<stdio.h>
int main() {

    int a;
    printf("value of a:");
    scanf("%d", &a);
    printf("\n");
    char ch;
    printf("value of ch:");
    scanf(" %C", &ch);
    printf("\n");
    double b;
    printf("value of b:");
    scanf("%lf", &b);
    printf("\n");
    float c;
    printf("value of c:");
    scanf("%f", &c);
    printf("\n");

    printf("value of int:%d\n", a);
    printf("value of char:%c\n", ch);
    printf("value of int:%lf\n", b);
    printf("value of int:%f\n", c);

}