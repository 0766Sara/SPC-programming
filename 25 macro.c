#include<stdio.h>
#define PI 3.14

int main() {

    int r;
    float area, circumference;
    scanf("%d", &r);

    area = PI * r * r;
    circumference = 2 * PI * r;

    printf("%.2f\n", area);
    printf("%.3f", circumference);


}