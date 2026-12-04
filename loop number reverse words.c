#include<stdio.h>
int main()
{	int n,r;
	printf("Enter any number=");
	scanf("%d",&n);

	while(n!=0)
	{	r=n%10;
		if(r==1)
			printf("one ");
		else if(r==2)
			printf("two ");
		else if(r==3)
			printf("three ");
		else if(r==4)
			printf("four ");
		else if(r==5)
			printf("five ");
		else if(r==6)
			printf("six ");
		else if(r==7)
			printf("seven ");
		else if(r==8)
			printf("eight ");
		else if(r==9)
			printf("nine");
		else
			printf("zero");

		n=n/10;
	}
}
