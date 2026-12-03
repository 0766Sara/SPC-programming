#include<stdio.h>
#include<string.h>
int main() {

    char ch[50];
    printf("enter name:");
    scanf("%49s", ch);
    int m1, m2, m3;
    printf("enter marks:");
    scanf("%d %d %d", &m1,&m2, &m3);
    int age;
    printf("enter age:");
    scanf("%d", &age);

    printf("\n-----student details-----\n");
    printf("name of student: %s\n", ch);
    printf("marks in 1st subject: %d\n", m1);
    printf("marks in 2nd subject: %d\n", m2);
    printf("marks in 3rd subject:%d\n", m3);
    printf("age of student:%d\n", age);


} 