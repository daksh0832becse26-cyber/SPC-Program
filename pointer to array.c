#include<stdio.h>
int main()
{int i,n,max;
  printf("enter n=");
  scanf("%d",&n);
  int a[n];
  int *pa=&a[0];
  
  for(i=0;i<n;i++)
  { printf(" enter value at a[%d]=",i);
    scanf("%d",&*(pa+i));
  }
   
  max=pa[0];
  for(i=0;i<n;i++)
  { if(max<*(pa+i))
      max=*(pa+i);
  }
  printf("max=%d",max);
}
