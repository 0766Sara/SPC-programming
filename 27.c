#include<stdio.h>
int main() {

    int a, b, c,total;

    scanf("%d %d %d %d", &a, &b, &c, &total);

    int sum = a + b + c;
    float percentage = ((float)sum/total)*100;
    printf("%d\n ", sum);
    printf("%.3f", percentage);


}