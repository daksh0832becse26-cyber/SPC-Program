#include<stdio.h>
int main()
{	float m,c,t;
	printf("Enter no of messages made=");
	scanf("%f",&m);
	printf("Enter No.of calls made=");
	scanf("%f",&c);
	if (m<=50)
	{
		m=m*0.10-;
	}
	else
	{
		m=m*0.25;
	}
	if (c<=200)
	{
		c=c*0.75;
	}
	else
	{
		c=c*0.95;
	}

	t=c+m+100;
	if(t<=1000)
	{
		t=t*12.5/100 +t;
	}
	else
	{
		t=t*22.5/100+t;
	}
	printf("Total=%f",t);

}
