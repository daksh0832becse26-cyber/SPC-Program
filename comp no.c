#include<stdio.h>
int main()
{	int a,b,c,d;
	printf("Enter score of participants=");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	(a>b? a>c? a>d? printf("%d",a):printf("%d",d):c>d? printf("%d",c):printf("%d",d):b>c?b>d?printf("%d",b):printf("%d",d):c>d?printf("%d",c):printf("%d",d));
}
