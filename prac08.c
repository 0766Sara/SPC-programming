#include<stdio.h>
int main() {

    //compare three numbers using ternary
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if(a>b && a>c) {
        printf("%d\n", a);
    }
    else if(b>c && b>a) {
        printf("%d\n", b);
    }
    else{
        printf("%d\n", c);
    }

    //type casting
    int d,e;
    scanf("%d %d", &d, &e);

    float num = (float)d;
    double nums = (double)e;
    char ch = (char)d;

    printf("%.3f\n %.3lf\n %c", num, nums, ch);


}