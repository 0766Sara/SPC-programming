#include<stdio.h>
int main() {

    int num;
    int even = 0, odd = 0;
    scanf("%d", &num);

    while(num>0) {
        int a = num % 10;
        if(a % 2 == 0) {
        even++;
        }

        else{
            odd++;
        }
        num = num / 10;

    }
    printf("%d\n %d\n", even , odd );
}