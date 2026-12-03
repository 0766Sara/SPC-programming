#include<stdio.h>
int main() {

    int temp;
    int a;
    int b;

    scanf("%d", &a);
    scanf("%d", &b);

    temp = b;
    b = a;
    a = temp;
    
    printf("%d\n", a);
    printf("%d\n", b);


}