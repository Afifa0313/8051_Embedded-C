#include<reg51.h>
sbit led = P0^5;
sbit button = P1^0;

void delay()
{
  int x,y;
	for(x=0;x<100;x++)
	{
		for(y=0;y<2000;y++);
	}
}

void main()
{
	while(1)
	{
		if(button ==1)
		{
			led=1;
			delay();
		}
		else
		{
			led=0;
			delay();
		}
	}
}
