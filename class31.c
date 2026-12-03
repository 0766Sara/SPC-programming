#include<stdio.h>
#define PI 3.14
int main() {

    float area;
    int  check;
    printf("check case: ");
    scanf("%d", &check);
    float r;
    float l, b;
    float base, height;

    switch(check) {

        case 1:
        scanf("%f", &r);
        area = PI * r * r;
        printf("area of circle is: %.2f\n", area);
        break;

        case 2:
        scanf("%f %f", &l, &b);
        area = l * b;
        printf("area of rectangle is: %.2f\n", area);
        break;

        case 3:
        scanf("%f %f", &base, &height);
        area = 0.5 * base * height;
        printf("area of triangle is: %.2f", area);
        break;

        default:
        printf("invalid case");
        break;
    }
}