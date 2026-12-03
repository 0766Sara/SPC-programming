#include <stdio.h>
int main() {

    int num;
    int count;
    scanf("%d", &num);
    
    while(num > 0) {

        int a = num%10;
        num = num / 10;
        count++;
    }

    printf("%d", count);

}