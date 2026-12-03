#include<stdio.h>
int main() {

    int a,b,c,d,e;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    int marks = a + b + c + d + e;
    float percentage = (marks/500.0) * 100;

    printf("%d\n", marks);
    printf("%f\n", percentage);
}