// 1 to 99 using 7 segment display (Without using multiplexing and Using Two different displays with 2 different ports)

 // Method 2: Parallel Port Output Method / Static Display Driving Method 
#include <reg51.h>

void delay();

// Segment lookup table for Common Cathode (0 to 9)
unsigned char num[10] = {0x3F, 0x06, 0x5B, 0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F};

void main()
{
    unsigned int i, j;

    while(1)
    {
        for(i = 0; i < 10; i++)          // Tens digit loop (0 to 9)
        {
            P2 = num[i];                // Send tens digit to Port 2

            for(j = 0; j < 10; j++)     // Units digit loop (0 to 9)
            {
                P3 = num[j];            // Send units digit to Port 1
                delay();                // Hold current number so it is visible
            }
        }
    }
}

void delay()
{
     unsigned long k;
    for(k = 0; k < 15000; k++);       
} 
			 
 
 
	 
