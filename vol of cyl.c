#include<stdio.h>
//volume of cylinder
//vol=3.14*r*r*h
int main()
{	float h,r,vol;
	printf("Enter the value of radius and height=");
	scanf("%f%f",&r,&h);
	vol=r*r*h*3.14;
	printf("volume of cylinder=%f",vol);
}
