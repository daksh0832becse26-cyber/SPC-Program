#include<stdio.h>
struct students
{ float roll,per,total,java,android,cpp;
};
int main()
{ int n,i;
 printf("Enter number of students=");
 scanf("%d",&n);
 struct students array[n];
 
 for(i=0;i<n;i++)
 { printf("enter roll marks in cpp java android=");
   scanf("%f%f%f%f",&array[i].roll,&array[i].cpp,&array[i].java,&array[i].android);
   
   array[i].total=array[i].java+array[i].cpp+array[i].android;
   array[i].per=array[i].total/3;
 }
 float max=array[0].total;
 float min=array[0].per;
 
 for(i=0;i<n;i++)
 { if(max<array[i].total)
      max=array[i].total;
      
   if(min>array[i].per)
      min=array[i].per;
 }
 printf("Max marks=%f  min per=%f",max,min);
}
