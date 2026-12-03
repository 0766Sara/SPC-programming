#include<stdio.h>
int main() {

    int a, b,c;
    int total, product;
    float average;

    scanf("%d %d %d", &a, &b, &c);

    total = a + b + c;
    average = total/3.0;
    product = a * b *c;

    printf("%d\n  %.3f\n  %d\n", total, average, product);
}