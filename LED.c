#include<reg51.h>
void delay();
void main()
{
	
  int led [] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80, 0x33, 0xcc, 0x55, 0xaa, 0x0f, 0xf0};

	int i;
	
	while(1)
	{
		for(i=0;i<14;i++)
		{
			P2 = led [i];
			delay();
		}
	}
}


void delay()
{
	int k,j;
	for(k=0;k<300;k++)
	{
		for( j=0;j<300;j++);
	}
}