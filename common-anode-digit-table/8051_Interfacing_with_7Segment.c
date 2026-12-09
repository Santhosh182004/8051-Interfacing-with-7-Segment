// 8051 Interfacing with common Anode type 7 Segment display


#include <reg51.h>

void delay();

unsigned char num[10] = {
    0xC0, // 0
    0xF9, // 1
    0xA4, // 2
    0xB0, // 3
    0x99, // 4
    0x92, // 5
    0x82, // 6
    0xF8, // 7
    0x80, // 8
    0x90  // 9
};

void main()
{
    int i;

    while(1)
    {
        for(i = 0; i < 10; i++)
        {
            P2 = num[i];  // Send data to 7 segment
            delay();
        }
    }
}

void delay()
{
   unsigned  int i;
    for(i = 0; i < 50000; i++);
}