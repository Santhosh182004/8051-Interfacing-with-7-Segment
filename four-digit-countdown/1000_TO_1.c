// 1000 to 0 using multiplexing with common anode type
// So here D1=D2=D3=D4 =0 Means off and D1=D2=D3=D4=1 Means on due to pnp transistor cirucit+common anode --->acitve high input

#include<reg51.h>

sbit D1 = P3^0; // Thousands digit control by digital enable line 1
sbit D2 = P3^1; // Hundreds digit control by digital enable line 2
sbit D3 = P3^2; // Tens digit control by digital enable line 3
sbit D4 = P3^3; // Ones digit control by digital enable line 4 

// Common Anode Segment table(0-9)
unsigned char num[10] = {0xC0, 0xF9, 0xA4, 0xB0, 0x99, 0x92, 0x82, 0xF8, 0x80, 0x90};

void tiny_delay(); //this delay function declaration used in multiplexing to maintain digits visibility

void main()
{
	int i,k;
	
	unsigned int thousands, hundreds, tens, ones;
	
	
	D1 = 0;  // Digital Enable line of Display 1 is off here
	D2 = 0;  // Digital Enable line of Display 2 is off here
	D3 = 0;  // Digital Enable line of Display 3 is off here
	D4 = 0;  // Digital Enable line of Display 4 is off here
	
	while(1)
	{
		for(i = 1000;i>=0;i--)  // Count reverse from 1000 to 0
		{
			
			 thousands = i / 1000;        // It stores the thousands digit
       hundreds = (i / 100) % 10;  // It stores the hundreds digit
       tens = (i / 10) % 10;    // It stores the tens digit 
       ones = i % 10;         // It stores the ones digit or last digit 
			
			for(k=0;k<40;k++)
			{ 
				D1 = 0; D2 = 0; D3 = 0; D4=0; // Turn off all the 4 digits
				P2 = num[thousands]; // Load thousands segment data
				D1 = 1;               // Turn on Thousands digit
				tiny_delay();
				D1 = 0;       // Turn off Thousands digit
				
				P2 = num[hundreds];   // Load hundreds segment data
				D2 = 1;            // Turn on hundreds digit
				tiny_delay();
				D2 = 0;             // Turn off hundreds digit
				
				P2 = num[tens];      // Load tens segment data
				D3 = 1;            // Turn on tens digit
				tiny_delay(); 
				D3 = 0;              // Turn off tens digit
				
				P2 = num[ones];     // Load ones segment data
				D4 = 1;             // Turn on ones digit
				tiny_delay(); 
				D4 = 0;             // Turn off ones digit
			}
		}
	}
}


void tiny_delay()
{
	unsigned int i;
	for(i = 0;i<1000;i++);  // Delay with 10.5 or 11 milliseconds(ms)
}
				
				
			
			
	
	