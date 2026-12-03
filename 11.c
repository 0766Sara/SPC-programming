#include<stdio.h>
int main() {

    int seconds, minutes, hours;
    scanf("%d ", &seconds);

    hours = seconds/3600;
    minutes = (seconds%3600)/60;
    seconds = seconds%60;

    printf("%d hours %d minutes %d seconds", hours, minutes, seconds);
}