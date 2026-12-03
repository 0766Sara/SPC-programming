#include<stdio.h>
int main() {

    int amount;
    scanf("%d", &amount);   
    
    int note;
    for(note = 100; note >= 1; ) {// this tells about from which note we are stating
    switch(note) {

        case 100:
        int a = amount/100;
        printf("100 rupee note = %d\n", a);
        amount = amount%100;
        note = 50; // after calculating it swotch to note 50
        break;

        case 50:
        int b =  amount/50;
        printf("50 rupee note = %d\n",b);
        amount = amount%50;
        note = 20;
        break;

        case 20:
        int c = amount/20;
        printf("20 rupee note = %d\n", c);
        amount = amount%20;
        note = 1;
        break;

        case 1:
        int d = amount/1;
        printf("1 rupee note = %d\n", d);
        note = 0; // it means loop stops
        break;
    }
    }
}