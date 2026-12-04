#include<stdio.h>
int main()
{	float s,p;
	printf("Enter sales and purcahse=");
	scanf("%f%f",&s,&p);
	if(s<p)
		printf("loss");
	else if(s==p)
		printf("niether loss nor profit");
	else
		printf("profit");
}
