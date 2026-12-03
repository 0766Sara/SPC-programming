#include<stdio.h>
int main() {

    int time, hours,minutes, seconds, additional;
    scanf("%d %d %d %d", &hours, &minutes, &seconds , &additional);

    seconds = seconds + additional;
    minutes = minutes + seconds/60;
    seconds = seconds%60;

    hours = hours + minutes/60;
    minutes = minutes%60;

    printf("%d hours %d minutes %d seconds", hours, minutes, seconds);




}