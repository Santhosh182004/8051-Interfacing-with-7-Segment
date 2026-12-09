#include <reg51.h>

sbit D1 = P3^0;
sbit D2 = P3^1;
sbit D3 = P3^5;
sbit D4 = P3^6;

unsigned char num[10] = {0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};

void delay() {
    int i;
    for(i=0;i<500;i++);
}

void display_even(unsigned int val) {
    int k;
    unsigned char tens = val/10;
    unsigned char ones = val%10;

    for(k=0;k<20;k++) {
        D1=D2=D3=D4=1;

        P2 = num[tens];
        D1 = 0;
        delay();
        D1 = 1;

        P2 = num[ones];
        D2 = 0;
        delay();
        D2 = 1;
    }
}

void display_odd(unsigned int val) {
    int k;
    unsigned char tens = val/10;
    unsigned char ones = val%10;

    for(k=0;k<20;k++) {
        D1=D2=D3=D4=1;

        P1 = num[tens];
        D3 = 0;
        delay();
        D3 = 1;

        P1 = num[ones];
        D4 = 0;
        delay();
        D4 = 1;
    }
}

void main() {
    int i;

    while(1) {
        for(i=0;i<100;i++) {
            if(i%2==0)
                display_even(i);
            else
                display_odd(i);
        }
    }
}