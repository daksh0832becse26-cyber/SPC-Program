#include<stdio.h>
int main()
{ void great();
       great();
}

void great()
{int i,n,max;
  printf("enter n=");
  scanf("%d",&n);
  int a[n];
  
  for(i=0;i<n;i++)
  { printf(" enter value at a[%d]=",i);
    scanf("%d",w&a[i]);
  }
   
  max=a[0];
  for(i=0;i<n;i++)
  { if(max<a[i])
      max=a[i];
  }
  printf("max=%d",max);
}
