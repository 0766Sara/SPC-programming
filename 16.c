#include<stdio.h>
int main() {

    int a,b;
    int remainder;
    int quotient;
    scanf("%d", &a);
    scanf("%d", &b);

    remainder = a % b;
    quotient = (a - remainder)/b;

    printf("%d\n", remainder);
    printf("%d\n", quotient);



}