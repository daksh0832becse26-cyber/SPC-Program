#include<stdio.h>
int main()
{int a,b,c;
printf("enter marks in all three sujects=");
scanf("%d%d%d",&a,&b,&c);
int total(int a,int b,int c);
int per(int t);
  int t=total(a,b,c);
  int p=per(t);
  printf("total=%d per=%d",t,p);
}

int total(int a,int b,int c)
{ int t=a+b+c;
  return (t);
}

int per(int t)
{int p=t/3;
return(p);
}
