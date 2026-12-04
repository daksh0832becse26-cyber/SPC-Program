#include <stdio.h>
#include<string.h>//library for string functions
#include<math.h>//library for math functions
#include<ctype.h>//character function library

int main()
{
    char str1[]="hello";
    char str2[]="world";

    //string functions strlen()

    printf("%d\n",strlen(str1));


    //string  will be comapre and return 0 if equal
    printf("%d\n",strcmp(str1,str2));



    //strcpy() will copy one string to another string
    strcpy(str1,str2);
    printf("%s\n",str1);



    //starcat() will concinate two strings
    printf("&s\n",strcat(str1,str2));









   float value=12.67;
   printf("%.2f\n",fabs(-value)); // return positive value
   printf("%.2f\n",pow(2,3)); //
   printf("%.2f\n",sqrt(value));
   printf("%.2f\n",floor(value));//will return less than or equal to
   printf("%.2f\n",ceil(value));









   char alpha='7';
   if(isdigit(alpha))
    printf("yes\n");
   else
    printf("no\n");

   char Alpha='a';
   (islower(Alpha)?printf("yes"):printf("no"));
   printf("\n");

   (isupper(Alpha)?printf("Upper\n"):printf("Lower\n"));

}
