// 7 Segment shows odd numbers or even numbers only using common cathode type 7 segment

#include<reg51.h>

sbit D1 = P3^0;
sbit D2 = P3^1;

unsigned char num[10] = {0x3F, 0x06, 0x5B, 0X4F, 0X66, 0X6D, 0X7D, 0X07, 0X7F, 0X6F};

void tiny_delay();

void main()
{
	int i,k;
	unsigned char tens, ones;
	
	D1=1;
	D2=1;
	
	while(1)
	{
		for(i=0;i<100;i++)
		{
			
			// For even numbers
		if(i%2==0){
			// For odd numbers printing only 
			//if(i%2!=0) {	
			 tens = i/10;
			 ones = i%10;
    
     for(k=0;k<40;k++)
     {
       D1 = 1;
       D2 = 1;
       P2 = num[tens];
       D1 = 0;
       tiny_delay();
       D1 =1;

       P2 = num[ones];
       D2 = 0;
       tiny_delay();
       D2 =1;
		 }
	 }
 }
}
}

void tiny_delay()
{
	unsigned int i;
	for(i=0;i<1000;i++);
}	