#include<stdio.h>
int main() {

    int a;
    int b;
    int HRA, DA;

    scanf("%d", &a);
    
    HRA = (20 * a)/100;
    DA = (10 * a)/100;
    b = HRA + DA + a;

    printf("%d\n", HRA);
    printf("%d\n", DA);
    printf("%d\n", b);


}