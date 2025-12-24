#include<reg51.h>
void delay();

void main()
{
	int s[]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x07,0x7f,0x6f};

	int i,j,first,second,third,fourth;
	
	while(1)
	{
		for(i=0;i<9999;i++)
		 {
			for(j=0;j<30;j++)
      			{
    
			first=(i/1000)%10;
			second=(i/100)%10;
			third=(i/10)%10;
			fourth=(i/1)%10;
	
			P3=0x07;
			P2=s[fourth];
			delay();
			
			P3=0x0b;
			P2=s[third];
			delay();
			
			P3=0x0d;
			P2=s[second];
			delay();
			
			P3=0x0e;
			P2=s[first];
			delay();
	    }
	   }
	 }
}
	
void delay()
{
	int a,b;
	for(a=0;a<30;a++)
	{
	for(b=0;b<30;b++);
	}
}