#include<stdio.h>
int main() {

    char ch[50];
    scanf("%s", ch);
    int count = 0;

    for(int i = 0;ch[i] != '\0'; i++) {
        if(ch[i] == 'a' || ch[i] == 'e' || ch[i] == 'i' || ch[i] == 'o' || ch[i] == 'u' ) {
            count++;
        }
    }
     printf("vowel count = %d", count);
}