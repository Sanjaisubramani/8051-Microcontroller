#include<reg51.h>
void LCD(int a, int b);
void delay();

sbit RS = P2^0;
sbit EN = P2^1;

void main()
{
			LCD(0x0E,0);
			LCD(0x80,0);
			LCD('S',1);
			delay();
			
			LCD(0x81,0);
			LCD('A',1);
			delay();
		
			LCD(0x82,0);
			LCD('N',1);
			delay();
			
			LCD(0x83,0);
			LCD('J',1);
			delay();
			
			LCD(0x84,0);
			LCD('A',1);
			delay();
			
			LCD(0x85,0);
			LCD('I',1);
			delay();
			
}

void LCD(int a,int b)
{
P3 = a;
RS = b;
EN = 1;
delay();
EN = 0;
delay();
}

void delay()
{
	int i,j;
	for(i=0;i<30;i++)
	{
		for(j=0;j<30;j++);
	}
}
