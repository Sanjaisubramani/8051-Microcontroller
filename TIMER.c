#include <reg51.h>

int main()
{
	P1   = 0;
	TL0  = 0XFE;
	TH0  = 0XDB;
	TMOD = 0X01;
	ET0  = 1;
	EA   = 1;
	TR0  = 1;
	
	while(1)
	{
	}
}

void sanjai() interrupt 1
{
	P1 = P1^1;
	TL0  = 0XFE;
	TH0  = 0XDB;
}
	