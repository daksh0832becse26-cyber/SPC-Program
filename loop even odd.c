#include<stdio.h>
int main()
{	int n,c,se=0,so=0;
	printf("Enter N=");
	scanf("%d",& n);
	for(c=1; c<=n;c+=2)
	{	so=so+c;
	}
	for (c=2; c<=n; c+=2);
	{	se=se+c;
	}
	printf("Sum of even=%d\n",se);
	printf("Sum of odd=%d",so);
}
