#include<reg51.h>
sbit s1=P2^0;
sbit s2=P2^1;
sbit s3=P2^2;
sbit s4=P2^3;
sbit s5=P2^4;
sbit s6=P2^5;

sbit l1=P3^0;
sbit l2=P3^1;
sbit l3=P3^2;

void main()
{
	l1=l2=l3=0;
  while(1)	
  {
   if(s1==0)
   {
	  l1=1;
   }
	 
	 
	 else if(s2==0||s3==0)
	 {
		l2=1;
	 }
		
		
	 else if(s4==0&&s5==0)
	 {
		l3=1;
	 }
		
	
	 else if(s6==0)
	 {
		l1=l2=l3=1;
	 }	
	
	
	 else
	 { 
		l1=l2=l3=0;
	 }
  }
}