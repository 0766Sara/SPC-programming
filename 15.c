#include<stdio.h>
int main() {

    int a;
    int b;
    int subtotal;
    float final;
    float GST;

    scanf("%d", &a);
    scanf("%d", &b);

    subtotal = a * b;
    GST = (18 * subtotal)/100;
    final = subtotal + GST;
    
    printf("%f", final);
}