#include <reg51.h>
void delay();


void main()
{
		int s[] = {0x3f, 0x06, 0x5b, 0x4f, 0x66, 0x6d, 0x7d, 0x07, 0x7f, 0x6f};
	
	  int a,b,i,j;
		for(i=0;i<99;i++)
		{
			for(j=0;j<50;j++)
			{
			a=i/10;
			P3=0X02;
			P2=s[a];
			delay();
				
			b=i%10;
			P3=0X01;
			P2=s[b];	
	    delay();			
    }
	}
}

void delay()
{
	int k,l;
	for(k=0;k<30;k++)
	{
		for(l=0;l<30;l++);
	}
}
	