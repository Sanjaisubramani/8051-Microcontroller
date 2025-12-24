#include<reg51.h>
void delay();
void LCD(int a, int b);

sbit RS = P2^0;
sbit EN = P2^1;

void main()
{
	int i,j;
	char s[] = {"  SANJAI"};
	char v[]={"  welcome"};
	
	LCD(0x0e,0);
	LCD(0x38,0);
	for(i=0;s[i]!='\0';i++)
	{
		LCD(0x80+i,0);
		LCD(s[i],1);
		delay();
	}
	for(j=0;v[j]!='\0';j++)
	{
		LCD(0xc0+j,0);
		LCD(v[j],1);
		delay();
	}
}

void LCD(int a, int b)
{
    P3 = a;
    RS = b;
    EN =1;
    delay();
    EN =0;
    delay();
}
void delay()
{
	int j,k;
	for(j=0;j<30;j++)
	{
		for(k=0;k<30;k++);
	}
}
