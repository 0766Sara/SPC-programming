#include<stdio.h>
int main() {

    int a,b;
    scanf("%d", &a);
    scanf("%d", &b);

    int area  = (a * b);
    int perimeter = 2 * (a + b);

    printf("%d\n", area);
    printf("%d\n", perimeter);
}