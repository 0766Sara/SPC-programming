#include<stdio.h>
int main() {

    int a, b;
    scanf("%d %d", &a, &b);

    //arithemetic operator
    printf("%d\n", a+b);
    printf("%d\n", a-b);
    printf("%d\n", a*b);
    printf("%d\n", a/b);
    printf("%d\n", a%b);

    //increment/decrement
    printf("%d\n", a);
    printf("%d\n", a++);
    printf("%d\n", ++a);
    printf("%d\n", a--);
    printf("%d\n", --a);

    //logical operator
    printf("%d\n", a&&b);
    printf("%d\n", (a<5 || b==5));

    //relational operator
    if(a>b) {
        printf("%d\n", a);
    }
    else if(a<b) {
        printf("%d\n", b);
    }
    else{
        printf("%d\n %d", a, b);
    }


}