#include<reg51.h>
sbit led1=P1^0;
sbit led2=P1^2;
sbit led3=P1^7;

void delay()
{
	int x,y;
	for(x=0;x<100;x++)
	{
		for(y=0;y<1275;y++);
	}
}

void main()
{
	while(1)
	{
		led1=1;
		delay();
		led1=0;
		delay();
		
		led2=1;
		delay();
		led2=0;
		delay();
		
		led3=1;
		delay();
		led3=0;
		delay();
	}
}
