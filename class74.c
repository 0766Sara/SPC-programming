#include <stdio.h>
int main() {

    int choice;

    printf("enter 1 for addition\n");
    printf("enter 2 for subtraction\n");
    scanf("%d", &choice);

    switch(choice) {

        case 1: int a,b;
        printf("enter the numbers\n");
          scanf("%d %d", &a, &b);
          printf("Addition is = %d", (a+b));
          break;

        case 2: int c,d;
        printf("enter the number\n");
        scanf("%d %d", &c, &d);
        printf("Subtraction is = %d", (c-d));
        break;

        default: printf("enter a valid choice");
    }


}