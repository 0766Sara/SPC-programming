#include<stdio.h>
int main() {

    int p,r,t;
    scanf("%d", &p);
    scanf("%d", &r);
    scanf("%d", &t);

    float si = (float)(p * (float)r * t)/100;

    printf("%f", si);

}