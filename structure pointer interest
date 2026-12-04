#include<stdio.h>
struct data
{float p,r,t,i;
};
int main()
{ struct data cust;
  struct data *ptr;
      ptr=&cust;
  
  printf("enter value of p,r,t=");
  scanf("%f%f%f",&cust.p,&cust.r,&cust.t);
  
  (*ptr).i=(*ptr).p*(*ptr).t*(*ptr).r/100;
  
  printf("interst=%f",cust.i);
}
