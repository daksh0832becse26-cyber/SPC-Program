#include<stdio.h>
//Fahrenheit to Celsius
//c=(f-32)*5/9
int main()
{	float c,f;
	printf("enter temp in Fahrenheit=");
	scanf("%f",&f);
	c=(f-32)*5/9;
	printf("temp of city in celsius=%f",c);
}
