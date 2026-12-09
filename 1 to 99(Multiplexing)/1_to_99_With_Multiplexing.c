// 1 to 99 using multiplexing (With Common cathode display)
// so here due to usage of common cathode display defaultly the mux(digital enable lines D1=1, D2=1 means here both 7 segments off 
// due to common cathode + npn transistor cirucit --->Active low  in real time

#include <reg51.h>

sbit D1 = P3^0;  // Tens digit control
sbit D2 = P3^1;  // Ones digit control

// Common Cathode segment table (0-9)
unsigned char num[10] = {0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};

void tiny_delay();  // Function declaration

void main()
{
    int i, k;
    unsigned char tens, ones;

    // Initial state: Both digits OFF (Active LOW means  1 thaan and OFF due to usage of common cathode 7 segment)
    D1 = 1;
    D2 = 1;

    while(1)
    {
        for(i = 0; i < 100; i++)    // Count 00 to 99
        {
            tens = i / 10;
            ones = i % 10;

            // Multiplex repeat loop for visible hold
            for(k = 0; k < 20; k++)
            {
                // ----- Tens Digit -----
                D1 = 1;         // Turn OFF both digits first (Prevents ghosting)
                D2 = 1;
                P2 = num[tens]; // Load Tens segment data
                D1 = 0;         // Turn ON Tens digit (Active LOW)
                tiny_delay();
                D1 = 1;         // Turn OFF Tens digit

                // ----- Ones Digit -----
                P2 = num[ones]; // Load Ones segment data
                D2 = 0;         // Turn ON Ones digit (Active LOW)
                tiny_delay();
                D2 = 1;         // Turn OFF Ones digit
            }
        }
    }
}

void tiny_delay(void)
{
    volatile int i;
    for(i = 0; i < 1000; i++);   // Refresh / brightness delay  with 10.5 or  milliseconds(ms)
}

/*
#include <reg51.h>

sbit D1 = P3^0;  // tens digit control
sbit D2 = P3^1;  // ones digit control

// segment table for common-cathode (a..g, dp) as P2 bits
unsigned char num[10] = {0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};

// ASSUMPTION: digit enable is ACTIVE LOW (common-cathode with transistor sink).
// If your hardware uses active-HIGH digit enable, set DIGIT_ON = 1 and DIGIT_OFF = 0.
#define DIGIT_ON  0
#define DIGIT_OFF 1

void tiny_delay(void) {
    volatile int i;
    for(i = 0; i < 600; i++);   // tweak this for brightness/refresh
}

void main(void)
{
    int i, k;
    unsigned char tens, ones;

    // initial: both digits OFF
    D1 = DIGIT_OFF;
    D2 = DIGIT_OFF;

    while(1)
    {
        for(i = 0; i < 100; i++)    // 0..99
        {
            tens = i / 10;
            ones = i % 10;

            // repeat multiplex many times so human eye sees steady number
            for(k = 0; k < 40; k++)
            {
                // ----- Tens digit -----
                D1 = DIGIT_OFF;     // ensure OFF while changing segments (avoid ghost)
                D2 = DIGIT_OFF;
                P2 = num[tens];     // set segments for tens
                D1 = DIGIT_ON;      // enable tens
                tiny_delay();
                D1 = DIGIT_OFF;     // turn tens off

                // ----- Ones digit -----
                P2 = num[ones];     // set segments for ones
                D2 = DIGIT_ON;      // enable ones
                tiny_delay();
                D2 = DIGIT_OFF;     // turn ones off
            }
        }
    }
} */