#include<stdio.h>
int main() {

    float a,b,c,d,e,average;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    average = (a + b + c + d + e)/5;
    printf("%.2f", average);
    
}