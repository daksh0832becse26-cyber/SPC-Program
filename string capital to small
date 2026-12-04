#include<stdio.h>
int main()
{ int i;
  char line[100];
  
  printf("Enter line=");
  gets(line);
  
  for(i=0;line[i]!='\0';i++)
    { if(line[i]>=65 && line[i]<=90)
       line[i]=line[i]+32;
      else if (line[i]>=97 && line[i]<=122)
         line[i]=line[i]-32;
    }
    printf("%s",line);
}
