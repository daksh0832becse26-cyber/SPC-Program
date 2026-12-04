#include<stdio.h>
int main()
{	char l1[100],l2[100];
	int i,words=1,count1=0,count2=0;

	printf("Enter string 1=");
	gets(l1);
	printf("Enter string 2=");
	gets(l2);

	for(i=0; l1[i]!='\0'; i++)
	{	count1++;
		if (l1[i]!=l2[i])
			words=0;
	}

for(i=0;l2[i]!='\0';i++)
    {   count2++;
    }
	if (words!=0 && count1==count2)
		printf("correct");
	else
		printf("incorrect");

}
