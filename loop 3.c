#include<stdio.h>
int main()
{ int n,c,t=0,a,p;
printf("Enter no of products=");
scanf("%d",&n);
for(c=1;c<=n;c++)
{ printf("Enter price of %d product=",c);
  scanf("%d",&p);
  t=t+p;
}
printf("Total Price:%d\n",t);
a=t/n;
printf("Average Price:%d",a);
}
