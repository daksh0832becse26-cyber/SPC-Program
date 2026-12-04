#include<stdio.h>
int main()
{ int count=0,n,i,search;
  printf("enter n=");
  scanf("%d",&n);
  int a[n];
  int*p;
    p=&a[0];
    
    for(i=0;i<n;i++)
    {  printf("enter value at a[%d]=",i);
    scanf("%d",&*(p+i));
    }
    printf("enter number to be searched=");
    scanf("%d",&search);
    
    for(i=0;i<n;i++)
    { 
        if(search==*(p+i))
     {      printf("found %d at a[%d]\n",search,i);
           count++;
     }
    }
    printf("No of location found %d at is %d",search,count);
}
