#include<stdio.h>
int main()
{ void vol();
       vol();
}
void vol()
{ float volume,r,h;
  printf("enter r,h=");
  scanf("%f%f",&r,&h);
  
  volume=3.14*r*r*h;
  
  printf("volume=%f",volume);
}
