#include <reg51.h>

char rx_data;

void UART_Initialise(void);
void delay(int d);
void Tx(char _data);
char Rx(void);

void delay(int d)
{
	while(d--);
}

void UART_Initialise(void)
{
	TMOD = 0X20;
	TH1  = 0XFD;
	SCON = 0X50;
	TR1  = 1;
}

void Tx(char _data)
{
	SBUF = _data;
	while(TI== 0);
	TI = 0;
}

char Rx(void)
{
	while(RI== 0);
	RI = 0;
	return SBUF;
}

int main() //RECEPTION PROGRAM
{
	UART_Initialise();
	P1 = 0;
	
	while(1)
	{
		rx_data = Rx();
		if(rx_data == 'a')
		{
			P1 = 1;
	  }
		else
		{
			P1 = 0;
		}
	}
}

/* //TRANSMISSION PROGRAM
int main()
{
	UART_Initialise();
	
	while(1)
	{
		Tx('s');
		delay(50000);
	}
}
*/