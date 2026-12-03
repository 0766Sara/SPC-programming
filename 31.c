#include<stdio.h>
#define PI 3.14
int main() {

    int r;
    scanf("%d", &r);

    float area = (float)(PI * r * r);
    printf("%.3f", area);
}