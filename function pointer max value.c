#include<stdio.h>
int main()
{ int i,n;
  printf("enter n=");
  scanf("%d",&n);
  int a[n];
  
  for(i=0;i<n;i++)
  { printf("enter value at a[%d]",i);
    scanf("%d",&a[i]);
  }
  void array(int *p,int n);
       array(&a[0],n);
}

void array(int *p,int n)
{ int i,max=*p;
  for(i=0;i<n;i++)
  {if (max<*(p+i))
      max=*(p+i);
  }
    printf("Max value =%d",max);
}
