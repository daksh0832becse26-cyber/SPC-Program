#include <stdio.h>
#include<math.h>

int main()
{

    int n1,n,i,digit=0,num=0,a;
    
    scanf("%d",&n);
    n1=n;
    
    while(n1!=0)
    {
        n1=n1/10;
        digit++;
    }
       
         n1=n;
         
    for(i=0;i<digit;i++)
    {
       a=n1%10;
        num=num+pow(a,digit);
        n1=n1/10;
    }

    printf("%d",num);
}
