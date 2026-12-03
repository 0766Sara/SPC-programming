#include <stdio.h>
int main() { 

    int units;
    int sum;
    int rs;

    scanf("%d", &units);

    if(units <= 100) {
        rs = 5;
    }

    else if(units >101 && units <200) {
        rs = 7;
    }
    else{
       rs = 10;
    }

    sum = units * rs;
    printf("bill = %d rs", sum);

    

}