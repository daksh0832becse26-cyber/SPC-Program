#include<stdio.h>
#include <stdlib.h>
struct clock
{ int hour,min;
};
int main()
{ int dh,dm;
  struct clock c1,c2;
  
  printf("Enter hour and min of c1=");
  scanf("%d%d",&c1.hour,&c1.min);
  printf("ENter hour and min of c2=");
  scanf("%d%d",&c2.hour,&c2.min);
 if(c1.min>=c2.min)
  {dh=abs(c1.hour-c2.hour);
  dm=abs(c1.min-c2.min);
  
  printf("diff in time=%d:%d",dh,dm);
  }
 else 
   {dh=abs(c1.hour-c2.hour);
  dm=abs(60+c1.min-c2.min);
   printf("diff in time=%d:%d",dh,dm);
}
}
