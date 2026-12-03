#include <stdio.h>
int main() {

    int marks;
    printf("enter the marks ");
    scanf("%d", &marks);

    if(marks>90) {
        printf("A grade");
    }

    else if(marks>=70 && marks<=90) {
        printf("B grade");
    }

    else if(marks>=50 && marks<70) {
        printf("C grade");
    }

    else{
        printf("D grade");
    }

}