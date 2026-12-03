#include<stdio.h>
#include<math.h>
int main() {

    double a;
    int p, t;
    int r;

    scanf("%d %d %d", &p, &r, &t);

    a =(float)(p * pow (1 + (float)r/100, t));

    printf("%lf", a);

}