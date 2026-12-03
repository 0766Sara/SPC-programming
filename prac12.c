#include<stdio.h>
#include<math.h>
int main() {

    int n;
    scanf("%d", &n);
    int count = 0;
    int original = n;
    int temp = n;
    int sum = 0;
    
    while(n>0) {
        int digit = n%10;
        count++;
        n = n/10;
    }
    while(temp>0) {
        int a = temp%10;
        int sum = sum + pow(a,count);
        temp = temp/10;
    }

    if(original == sum) {
        printf("number is armstrong");
    }
    else{
        printf("number is not an armstrong");
    }
}