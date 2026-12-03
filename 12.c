#include<stdio.h>
int main() {

    int days;
    int weeks;

    scanf("%d", &days);

    weeks = days/7;
    days = days % 7;

    printf("%d\n", weeks);
    printf("%d\n", days);
}