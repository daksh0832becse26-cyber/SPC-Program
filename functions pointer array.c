#include<stdio.h>
int main()
{ int n,i;
   printf("enter n=");
   scanf("%d",&n);
   int a[n],b[n];
   
   for(i=0;i<n;i++)
     { printf("enter value at a[%d]",i);
       scanf("%d",&a[i]);
     }
    for(i=0;i<n;i++)
     { printf("enter value at b[%d]",i);
       scanf("%d",&b[i]);
     }
     
     void array(int *pa,int *pb,int n, int i);
          array(&a[0],&b[0],n,i);
}

void array(int *pa,int *pb,int n, int i)
{ printf("sum of arrays =");
  for(i=0;i<n;i++)
  { int sum=*(pa+i)+*(pb+i);
    printf("%d \n",sum);
  }
}
