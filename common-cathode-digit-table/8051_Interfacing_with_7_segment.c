// 8051 Interfacing with common cathode type 7 Segment display


#include <reg51.h>

void delay();

unsigned char num[10] = {
    0x3F, // 0
    0x06, // 1
    0x5B, // 2
    0x4F, // 3
    0x66, // 4
    0x6D, // 5
    0x7D, // 6
    0x07, // 7
    0x7F, // 8
    0x6F  // 9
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
    int i;
    for(i = 0; i < 30000; i++);
}