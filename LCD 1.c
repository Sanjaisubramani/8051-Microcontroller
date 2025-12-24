#include<reg51.h>
void delay();

sbit RS = P2^0;
sbit EN = P2^1;

void main()
{
			P3 = 0x0E;
			RS=0;
			EN=1;
			delay();
			EN=0;
			delay();

			P3 = 0x80;
			RS=0;
			EN=1;
			delay();
			EN=0;
			delay();

			P3 = 'S';
			RS=1;
			EN=1;
			delay();
			EN=0;
			delay();
	
					P3 = 0x0E;
					RS=0;
					EN=1;
					delay();
					EN=0;
					delay();

					P3 = 0x81;
					RS=0;
					EN=1;
					delay();
					EN=0;
					delay();

					P3 = 'A';
					RS=1;
					EN=1;
					delay();
					EN=0;
					delay();
				
							P3 = 0x0E;
							RS=0;
							EN=1;
							delay();
							EN=0;
							delay();

							P3 = 0x82;
							RS=0;
							EN=1;
							delay();
							EN=0;
							delay();

							P3 = 'N';
							RS=1;
							EN=1;
							delay();
							EN=0;
							delay();
						
									P3 = 0x0E;
									RS=0;
									EN=1;
									delay();
									EN=0;
									delay();

									P3 = 0x83;
									RS=0;
									EN=1;
									delay();
									EN=0;
									delay();

									P3 = 'J';
									RS=1;
									EN=1;
									delay();
									EN=0;
									delay();
									
											P3 = 0x0E;
											RS=0;
											EN=1;
											delay();
											EN=0;
											delay();

											P3 = 0x84;
											RS=0;
											EN=1;
											delay();
											EN=0;
											delay();

											P3 = 'A';
											RS=1;
											EN=1;
											delay();
											EN=0;
											delay();
											
													P3 = 0x0E;
													RS=0;
													EN=1;
													delay();
													EN=0;
													delay();

													P3 = 0x85;
													RS=0;
													EN=1;
													delay();
													EN=0;
													delay();

													P3 = 'I';
													RS=1;
													EN=1;
													delay();
													EN=0;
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