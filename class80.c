#include <stdio.h>
int main() {

    int n;
    scanf("%d", &n);
    int key = 8;
    int search = 0;

    int arr[n];

    for(int i = 0;i<n;i++) {
        scanf("%d", &arr[i]);
    }
    for(int i = 0;i<n;i++) {
        if(arr[i] == 8) {
            search = 1;
            break;
        }
    }
    if(search == 1) {
        printf("element found");
    }
    else{
        printf("not element found");
    }


}