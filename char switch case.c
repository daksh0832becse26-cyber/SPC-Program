#include<stdio.h>
int main()
{	char choice;
	float a,b,sum,divide,multiply,sub;
	printf("Enter choice(+,-,*,/)=");
	scanf("%c",&choice);
	switch(choice)
	{
	case '+':
	printf("Enter value of A=");
	scanf("%f",&a);
	printf("Enter value of B=");
	scanf("%f",&b);
		sum=a+b;
		printf("Sum=%f",sum);
		break;
	case '-':
	printf("Enter value of A=");
	scanf("%f",&a);
	printf("Enter value of B=");
	scanf("%f",&b);
		sub=a-b;
		printf("Sub=%f",sub);
		break;
	case '*':
	printf("Enter value of A=");
	scanf("%f",&a);
	printf("Enter value of B=");
	scanf("%f",&b);
		multiply=a*b;
		printf("Multiply=%f",multiply);
        break;
	case '/':
	printf("Enter value of A=");
	scanf("%f",&a);
	printf("Enter value of B=");
	scanf("%f",&b);
		divide=a/b;
		printf("Divide=%f",divide);
        break;
	default:
		printf("Wrong choice");
	}
}
