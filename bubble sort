#include <stdio.h>
int main()
{
   char a[51]="daksh jindal",temp;
   int c,i,r,start=0;
   
   fgets(a,sizeof(a),stdin);
   
   for(r=0; ;r++)
   {
       if(a[r]==' ' || a[r]=='\0')
       {
           if(a[r]=='\n')
               continue;
       for(c=start;c<r-1;c++)
       { 
          for(i=start;i<r-1;i++)
           {
             if(a[i]>a[i+1])
              {
               temp=a[i];
               a[i]=a[i+1];
               a[i+1]=temp;
              }
            }
        }
        start=r+1;    
        }
       if(a[r]=='\0')
        break;
   }
   
  
   printf("%s",a);
}
