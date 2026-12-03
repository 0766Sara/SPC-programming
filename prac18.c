#include <stdio.h>

int main()
{
    //fibbanci numbers
    int n;
    int a = 0, b = 1, c;
    printf("enter the number: ");
    scanf("%d", &n);
    
    for(int i = 0;i<n;i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    //sum of n  even numbers
    int sum = 0;

    for(int i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    //printf("Sum of even numbers = %d", sum);

    // use break, continue and goto statement
    printf("enter series: ");
    for(int i = 1; i <= 10; i++)
    {
        if(i == 5)
            break;
        printf("%d ", i);
    }

     printf("enter series: ");
    for(int i = 1; i <= 10; i++)
    {
        if(i == 5)
            continue;
        printf("%d ", i);
    }

    int i = 1;
printf("enter the series: ");
    start:
    printf("%d ", i);
    i++;

    if(i <= 5)
        goto start;

    return 0;
}