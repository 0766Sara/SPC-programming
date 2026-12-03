#include<stdio.h>
// function declaration
void printSum(int n) {
// function defination
    int sum = 0;
    for(int i = 0;i<=n;i++) {
        sum = sum + i;
        
    }
    printf("%d ", sum);

}

int main() {

    int a;
    scanf("%d", &a);

    printSum(a);

}