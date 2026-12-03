#include<stdio.h>
int main() {
    
    double a, result;
    scanf("%lf", &a);
    int choice;
    scanf("%d", &choice);
    
    switch(choice) {
        case 1:
        result = a * 1000;
        printf("meters = %.2f", result);
        break;
        
        case 2:
        result = a * 100;
        printf("centimetre = %.2f", result);
        break;
        
        case 3:
        result = (a * 9.0/5.0) + 32;
        printf("fahrenheit temprature = %.2lf", result);
        break;
        
        default:
        printf("invalid case");
    }
    return 0;
}