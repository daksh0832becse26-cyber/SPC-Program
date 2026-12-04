#include<stdio.h>
int main()
{ void score();
       score();
}
void score()
{ int a,b;
    printf("enter score of a and b=");
    scanf("%d%d",&a,&b);
    if (a>b)
     printf("a is greatest");
     else
       printf("b is greatest");
}
