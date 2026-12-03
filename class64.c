#include <stdio.h>
int main() {
     
    int n;
    scanf("%d", &n);
    int arr[n];
    int positive = 0;
    int negative = 0;
    int zero = 0;

    for(int i = 0;i<n;i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 0;i<n;i++) {

        if(arr[i] > 0) {
            positive++;
        }
        if(arr[i] < 0) {
            negative++;
        }
        if(arr[i] == 0) {
            zero++;
        }
    }
    printf("total positive = %d\n", positive);
    printf("total negative = %d\n", negative);
    printf("total zero = %d\n", zero);
}