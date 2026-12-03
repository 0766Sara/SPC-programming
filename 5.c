#include<stdio.h>
int main() {

    int r;
    float PI = 3.14;
    scanf("%d", &r);

    float area = PI * r * r;
    float circumference = 2 * PI * r;

    printf("%f\n", area);
    printf("%f\n", circumference);
}