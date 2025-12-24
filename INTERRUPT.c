#include <reg51.h>

void delay(int d);

sbit port1_P0 = P1^0;

int main()
{
	port1_P0 = 0;
	EA = 1;
	EX0 = 1;
	IT0 = 1;
	
	while(1)
	{
	}
}

void delay(int d)
{
	while(d--);
}

void sanai() interrupt 0
{
  delay(1000);
  port1_P0 = port1_P0^1;
}



