#include<stdio.h>
int main() {
    //factorial calculate
    int n;
    printf("enter the number: ");
    scanf("%d", &n);
    int fact = 1;
    
    for(int i = 1;i<=n;i++) {
        fact = fact * i;
    }
    printf("total: %d", fact);
    
    //swapping two numbers
    
    int a, b;
    printf("before swap = ");
    scanf("%d %d", &a, &b);
    int temp;
    
    temp = a;
    a = b;
    b = temp;
    
    printf("After swap = %d %d", a, b);
    
    //prime numbers
    /*int n;
    printf("enter the number: ");
    scanf("%d", &n);*/
    
    for(int i = 2;i<n;i++) {
        int prime = 0;
        for(int j = 2;j<i;j++) {
        if(i%j == 0) {
            prime = 1;
            break;
        }
        }
        if(prime == 0) {
            printf("%d ", i);
        }
    }
}