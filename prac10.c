#include<stdio.h>
int main() {

    int marks;
    printf("marks is:");
    scanf("%d", &marks);
    char grade;

    if(marks>=90) {
       grade = 'A';
    }
    else if(marks>=80 && marks<90) {
        grade = 'B';
    }
    else if(marks>=65 && marks<80) {
        grade = 'C';
    }
    else if(marks>=50 && marks<65) {
        grade = 'D';
    }
    else{
        grade = 'F';
    }

    switch(grade) {

        case 'A':
        printf("grade A-excellent");
        break;

        case 'B':
        printf("grade B-outstanding");
        break;

        case 'C':
        printf("grade C-good");
        break;

        case 'D':
        printf("grade D-can do better");
        break;

        case 'F':
        printf("grade F-fail");
        break;

        default:
        printf("invalid grade");
        break;
    }
    
}