#include<stdio.h>
int main() {
    // check + - 0
    int n;
    scanf("%d", &n);

    if(n>0) {
        printf("positive\n");
    }
    else if(n<0) {
        printf("negative\n");
    }
    else{
        printf("zero\n");
    }

    //alphabet is vowel or consonant
    char ch;
    scanf("%c", &ch);

    if(ch == 'a' || ch =='e' || ch=='i' || ch=='o' ||ch == 'u' ||ch == 'A' || ch=='E' || ch=='I' || ch=='O'||ch=='U') {
        printf("vowel");
    }
    else{
        printf("consonant");
    }
}