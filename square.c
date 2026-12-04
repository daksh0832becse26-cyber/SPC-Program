#include <stdio.h>
#include <stdlib.h>

int main()
{   int i,c;
     for(i=1;i<=5;i++)
    {
        for(c=1;c<=5;c++)
        {
            if(c==1 || c==5 || i==1 || i==5)
              printf("+ ");
            else
                printf("  ");
        }
        printf("\n");
    }
}
