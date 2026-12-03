#include<stdio.h>
int main() {

    int celsius, fahrenheit;
    scanf("%d", &fahrenheit);

    celsius = (fahrenheit - 32) * 5/9;
    printf("%d", celsius);
}