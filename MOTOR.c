#include<reg51.h>

void delay();

//sbit DC Motor = P2^5;

void main()
{
	while(1)
  {
	  //DC Motor
		DC Motor=1;
    delay();
    DC Motor=0;
    delay();
  
		//Stepper Motor
		//90Degree
		P2=0x01;
	  delay();	
			
		P2=0X02;
		delay();

		
		//180Degree
		P2=0x01;
	  delay();	
			
		P2=0X02;
		delay();
		
		P2=0X04;
		delay();
		
		P2=0X02;
		delay();
		
		
		//360Degree
		P2=0x01;
	  delay();	
			
		P2=0X02;
		delay();
		
		P2=0X04;
		delay();
		
		P2=0X08;
		delay();
  }
}

void delay()
{
	int i,j;
	for(i=0;i<300;i++)
	{
		for(j=0;j<300;j++);
	}
}