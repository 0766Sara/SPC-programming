#include<stdio.h>
int add(int a, int b) {
    return a+b;
}
int subt(int c, int d) {
    return c-d;
}



int main() { // code always start from here
       int res = add(20, 40);
       int rem = subt(60, 30);
       printf("%d\n", rem);
       printf("%d", res);
 
}