#include<stdio.h>
int main()
{ int n,i,eighty=0,lower=0;
    
    printf("enter no of students=");
    scanf("%d",&n);
    int marks[n];
    
    for(i=0;i<=n;i++)
    { 
        printf("enter marks=");
        scanf("%d",&marks[i]);
    }
    for(i=0;i<n;i++)
     {
          if(marks[i]>=80)
             eighty++;
           else if (marks[i]>=60 && marks[i]<=70)
           lower++;         
     }
     printf("more than 80=%d\n",eighty);
     printf("more than 60=%d",lower);
}
