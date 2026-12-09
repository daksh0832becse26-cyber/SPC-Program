#include<stdio.h>
int main()
{	int n,r,c;
	printf("Enter n =");
	scanf("%d",&n);
	int data[2][n];
	for (r=0; r<n; r++)
	{	printf("Enter value at A[%d]=",r);
		scanf("%d",&data[0][r]);
	}
	  printf("\n");
	for (r=0; r<n; r++)
	{	printf("Enter value at B[%d]=",r);
		scanf("%d",&data[1][r]);
	}
	printf("\nSum of 2 aryas is :\n");

	for(r=0; r<n; r++)
	{	c=data[0][r]+data[1][r];
		printf("c[%d]=%d \n",r,c);
	}
}
