#include <stdio.h>

int main() {

    int a, b;
    scanf("%d %d", &a, &b);

    int result = 1;

    for(int i = 1; i <= b; i++) { // the loop runs as times of b
        result = result * a;
    }

    printf("%d", result);
}