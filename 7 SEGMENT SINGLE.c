#include<reg51.h>
#define seg P2

void delay()
{
	unsigned int i;
	for(i=0;i<35000;i++);
}

void main()
{
	unsigned char s[10] = {0x3f, 0x06, 0x5b, 0x4f, 0x66, 0x6d, 0x7d, 0x07, 0x7f, 0x6f};
	
	unsigned int i;
	for(i=0;i<10;i++)
	{
	seg = s[i];
	delay();
	}
	
}