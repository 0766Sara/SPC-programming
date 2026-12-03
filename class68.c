#include<stdio.h>
int main() {

    int n;
    printf("enter the number of rows:");
    scanf("%d", &n);
    int m;
    printf("enter the number of columns:");
    scanf("%d", &m);
    
    for(int i = 1;i<=4;i++) { // i for rows
        for(int j = 1;j<=n;j++ ) { // j for columns
            printf("* ");
        }
        printf("\n");
    }

    
}