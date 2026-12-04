#include<stdio.h>
int main()
{	float u;
	printf("Enter number of units used=");
	scanf("%f",&u);
	if (u<=200)
	{
		u=u*2;
	}
	else if(u<=400)
	{
		u=u*3;
	}
	else if(u<=600)
	{
		u=u*5;
	}
	u=u*10/100+u;
	printf("Total bill=%f",u);
}
