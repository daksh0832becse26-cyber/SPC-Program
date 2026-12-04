#include<stdio.h>
//total marks = t=p+m+c
//percentage=per=t/3
int main()
{	float p,m,c,t,per;
	printf("Enter Physics marks=");
	scanf("%f",&p);
	printf("enter maths and chem values=");
	scanf("%f%f",&m,&c);
	t=p+c+m;
	per=t/3;
	printf("Total marks are=%f \n",t);
	printf("percentage=%f",per);
}
