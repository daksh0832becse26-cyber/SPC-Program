#include<stdio.h>
int main()
{ int i;
  char pass[40];
  
  printf("Enter pass=");
  gets(pass);
  
  for(i=0;pass[i]!='\0';i++)
  { if(pass[i]>='0' && pass[i]<='9')
       pass[i]='*';
  }
  printf("%s",pass);
}
