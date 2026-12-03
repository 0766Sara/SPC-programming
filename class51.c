#include <stdio.h>
int main()
{
   int a, b;
    char op;
   scanf("%d %d\n", &a, &b);
   printf("enter the operation: ");
   scanf("%c", &op);

   switch(op) {

    case '+':
    printf("%d", a + b);
    break;

    case '-':
    printf("%d", a - b);
    break;

    case '*':
    printf("%d", a * b);
    break;

    case '/':
    printf("%d", a / b);
    break;

    case '%':
    printf("%d", a % b);
    break;

    default:
    printf("this is default case");
    break;
   }
}