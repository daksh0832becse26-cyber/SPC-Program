#include<stdio.h>
int main()
{ float a,b;
  printf("enter score of a and b=");
  scanf("%f%f",&a,&b);
  void score(float a,float b);
    score(a,b);
}

void score(float a,float b)
{  if(a>b)
     printf("a is greatest");
     else
      printf("b is greatest");
}
