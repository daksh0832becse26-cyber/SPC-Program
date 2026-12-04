#include<stdio.h>
int main()
{ int r,c,sum=0,m,n;
 printf("enter order m and n=");
 scanf("%d%d",&m,&n);
 
 int a[m][n],b[m][n];
 
 for(r=0;r<m;r++)
  { for(c=0;c<n;c++)
     {printf("Enter value of A[%d][%d]",r,c);
      scanf("%d",& a[r][c]);
     }
  }
  for(r=0;r<m;r++)
  { for(c=0;c<n;c++)
     {printf("Enter value of B[%d][%d]",r,c);
      scanf("%d",& b[r][c]);
     }
  }
   for(r=0;r<m;r++)
  { for(c=0;c<n;c++)
     {sum=a[r][c]+b[r][c];
      printf("%d ",sum);
     }
     printf("\n");
  }
}
