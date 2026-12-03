#include <stdio.h>
int main() {

    int num;
    printf("enter the number\n");
    scanf("%d", &num);

    
    if(num % 3 == 0 && num % 5 == 0) {
        printf("number is divisble by both 3 and 5");
    }
    
    else if(num % 5 == 0) {
        printf("number is divisble by 5\n");
    }

    else if(num % 3 == 0) {
        printf("number is divisble by 3\n");
    }

    else {
        printf("number is invalid");
    }
}