#include<stdio.h>
int main()
{ int n;
   printf("enter code=");
   scanf("%d",&n);
   void code(int n);
    code(n);
}
void code(int n)
{ int i,rev=0,n1,r;
   n1=n;
   while(n1!=0)
   { r=n1%10;
     rev=rev*10+r;
     n1=n1/10;
   }
   printf("code is %d",rev);
}
