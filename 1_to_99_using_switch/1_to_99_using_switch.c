// 1 to 99 using switch pressing (For both digit incrementing with a switch and digit decrementing with a switch)

#include <reg51.h>

sbit D1 = P3^0;   // Tens digit control by digital enable line 1 
sbit D2 = P3^1;   // Ones digit control  by digital enable line 2
sbit SW1 = P3^6;   // Push button1 connected with port 3 6th pin
sbit SW2 = P3^7;   // Push button2 connected with port 3 7th pin

// Common Cathode table
unsigned char num[10] = 
{0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};

void delay_small();  // function declaration for the delay Used in multiplexing to maintain digit visibility. Provides a short delay to hold each digit ON.

void delay_debounce();  // function declaration for the  delay Used to remove switch bouncing noise and Ensures a single press is detected correctly.

void display(int value)   
{
    int tens = value / 10;   // It stores the tens digit value or first digit
    int ones = value % 10;   // It stores the ones digit value or last digit
    int k;

	// Multiplex repeat loop for visible hold
    for(k=0; k<40; k++)
    {
        // Tens digit
        D1 = 1; D2 = 1;   // Turns off both digits first
        P2 = num[tens];   // Load tens segment data
        D1 = 0;          //  Turn on tens digit display
        delay_small(); 
        D1 = 1;            // Turn off tens digit display

        // Ones digit
        P2 = num[ones];    // Load ones segment data
        D2 = 0;            // Turn on ones digit display
        delay_small();
        D2 = 1;            // Turn off ones digit display
    }
}

void main()
{
    int count = 0;

    SW1 = 1;  // Input (pull-up) switch1 in off or not pressed and here SW1 =1 means switch1 not pressed
	  SW2 = 1;  // Input (pull-up) switch2 in off or not pressed and here SW2 =1 means switch2 not pressed

    while(1)
    {
        display(count);

        // Button1 pressed(Increased)
        if(SW1 == 0)
        {
            delay_debounce();  // debounce

            if(SW1 == 0) // confirm press
            {
                count++;

							// for digit increment
                if(count > 99)
                    count = 0;

                // Wait until releases
                while(SW1 == 0);  //Used to wait until the switch is released.
            }
        }
				
				// Button2 pressed(Decreased)
        if(SW2 == 0)
        {
            delay_debounce();  // debounce

            if(SW2 == 0) // confirm press
            {
                count--;

							// for digit decrement
                if(count < 0)
                    count = 99;

                // wait until release
                while(SW2 == 0);
            }
        }				
    }
}


void delay_small()  // this delay Used in multiplexing to maintain digit visibility. Provides a short delay to hold each digit ON.
{
    int i;
    for(i=0;i<200;i++);
}

void delay_debounce()  //This delay  Used to remove switch bouncing noise and Ensures a single press is detected correctly.
{
    int i;
    for(i=0;i<20000;i++);
}

