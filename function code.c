#include<stdio.h>
int main()
{ void pass();
       pass();
}

void pass()
{ int sum=0,n,r,n1;
  printf("enter code=");
  scanf("%d",&n);
  
  n1=n;
   
  while(n1!=0)
  { r=n1%10;
    sum=sum*10+r;
    n1=n1/10;
  }
  if(n==sum)
   printf("correct");
   else
    printf("wrong");
}
