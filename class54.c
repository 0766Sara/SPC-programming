#include<stdio.h>
int main() {

    int num;
    printf("enter the number\n");
    scanf("%d", &num);


    for(int i = 1;i<=10;i++) {
        printf("%d\n", (num * i));
    }
    

    int sum = 0;
    for(int i = 0;i<10;i++) {
        sum = sum + i;
    }
     printf("%d\n", sum);
}