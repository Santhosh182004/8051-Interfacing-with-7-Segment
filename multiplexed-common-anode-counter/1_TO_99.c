// 1 to 99 using multiplexing (With Common Anode display)
// so here due to usage of common anode display defaultly the mux(digital enable lines D1=0, D2=0 means here both 7 segments off due to 
// common anode +  pnp transistor driver circuit ----> which makes high input(1)

#include <reg51.h>

sbit D1 = P3^0;  // Tens digit control
sbit D2 = P3^1;  // Ones digit control

// Common Anode segment table (0-9)
unsigned char num[10] = {0xC0, 0xF9, 0xA4, 0xB0, 0x99, 0x92, 0x82, 0xF8, 0x80, 0x90};

void tiny_delay();  // Function declaration

void main()
{
    int i, k;
    unsigned char tens, ones;  // or  // unsigned int tens, ones;

    // Initial state: Both digits OFF (Active HIGH 1 means On thaan and  Here OFF means 0 due to usage of common anode 7 segment)
    D1 = 0;
    D2 = 0;

    while(1)
    {
        for(i = 0; i < 100; i++)    // Count 00 to 99
        {
            tens = i / 10;  // to store the tens digit or first digit in a number
            ones = i % 10;  // to store the ones digit or last digit in a number

            // Multiplex repeat loop for visible hold
            for(k = 0; k < 40; k++)
            {
                // ----- Tens Digit -----
                D1 = 0;         // Turn OFF both digits first (Prevents ghosting)
                D2 = 0;
                P2 = num[tens]; // Load Tens segment data
                D1 = 1;         // Turn ON Tens digit (Active High)
                tiny_delay();
                D1 = 0;         // Turn OFF Tens digit

                // ----- Ones Digit -----
                P2 = num[ones]; // Load Ones segment data
                D2 = 1;         // Turn ON Ones digit (Active High)
                tiny_delay();
                D2 = 0;         // Turn OFF Ones digit
            }
        }
    }
}

void tiny_delay(void)
{
    int i;
    for(i = 0; i < 1000; i++);   // Refresh / brightness delay  with 10.5 or 11 milliseconds(ms)
}