#include<stdio.h>
int main()
{	int c,r;
	for(r=1; r<=4; r++)
	{	printf("$");
		for(c=68; c>=65; c--)
		{	printf("%c ",c);
		}
		printf("* \n");
	}
}
