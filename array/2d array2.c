#include<stdio.h>
int main()
{ int n,r,c;
  printf("enter n=");
  scanf("%d",&n);
  int data[n][n];
  for(r=0;r<n;r++)
    {  for(c=0;c<n;c++)
          {printf("Enter value at A[%d][%d]=",r,c);
          scanf("%d",& data [r][c]);
          }
    }
    printf("\n");
    for(r=0;r<n;r++)
     { for(c=0;c<n;c++)
          { if(r==c)
              printf("%d ",data[r][c]);
            else
              printf("0");
          }
        printf("\n");
     }
}
