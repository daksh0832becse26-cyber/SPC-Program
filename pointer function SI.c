#include<stdio.h>
int main()
{ float p,r,t,si=0;
  printf("enter p,r,t=");
  scanf("%f%f%f",&p,&r,&t);
  void interst(float p,float r,float t,float *psi);
  interst(p,r,t,&si);
  printf("interst=%0.1f",si);
}

void interst(float p,float r,float t,float *psi)
{ *psi=p*r*t/100;
}
