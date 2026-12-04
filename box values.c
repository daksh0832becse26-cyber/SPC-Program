#include<stdio.h>
int main()
{	float a,b,c;
	printf("Put value of first box=");
	scanf("%F",&a);
	printf("Put value of second box=");
	scanf("%f",&b);
	if (a==b)
	{	printf("Value of first box=%0.1f",a);
		printf("value of second box=%0.1f",b);
	}
	else
	{	c=a;
		a=b;
		b=c;
		printf("Value of first box=%0.1f",a);
		printf("value of second box=%1.0f",b);
	}
}
