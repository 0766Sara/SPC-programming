#include<stdio.h>
int main() {

    int fahrenheit;
    scanf("%d", &fahrenheit);

    float celsius =((float)fahrenheit - 32)*5/9;

    printf("%.2f", celsius);
}