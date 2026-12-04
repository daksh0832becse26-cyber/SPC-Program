#include <stdio.h>

int main()
{
    int prc,i,sum=0;

    for(i=0;i<5;i++)
    {
      printf("Enter product price:");
      scanf("%d",&prc);

      if(prc==0)
         break;

      if(prc<0)
       continue;

      sum=sum+prc;
    }

    printf("Sum=%d",sum);
}
