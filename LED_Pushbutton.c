#include<reg51.h>
sbit led1 = P1^0;
sbit led2 = P1^1;
sbit led3 = P1^2;
sbit button0 = P2^0;
sbit button1 = P2^1;
sbit button2 = P2^2;
sbit button3 = P2^3;
sbit button4 = P2^4;
sbit button5 = P2^5;
sbit button6 = P2^6;
sbit button7 = P2^7;

void main()
{
	while(1)
	{
		if(button0==1)
			{
				led1=1;
			}
			else if(button1==0)
			{
				led1=0;
			}
			if(button2==1)
			{
				led2=1;
			}
			else if(button3==0)
			{
				led2=0;
			}
			if(button4==1)
			{
				led3=1;
			}
			else if(button5==0)
			{
				led3=0;
			}
			if(button6==1)
			{
				led1=1;
				led2=1;
				led3=1;
			}
			else if(button7==0)
			{
				led1=0;
				led2=0;
				led3=0;
			}
		}
	}
