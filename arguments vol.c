#include<stdio.h>
int main()
{ float h,r;
  printf("Enter value of h and r=");
  scanf("%f%f",&h,&r);
  void cyl(float h, float r);
       cyl(h,r);
  void con(float h,float r);
        con(h,r);
    
}
void cyl(float h,float r)
{ float volcyl=3.14*r*r*h;
  printf("Volume of cylinder=%f",volcyl);
}
void con(float h,float r)
{ float volcone=3.14*r*r*h/3;
     printf("volume of cone=%f",volcone);
}
