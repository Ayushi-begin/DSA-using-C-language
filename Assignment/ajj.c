#include<stdio.h>
int strrev(int l);
int length(char string[])
{
int i,c=0;
for(i=0;string[i]!='\0';i++)
{
string[i]++;
c++;	
}
return c;
}

int main()
{
char string[50];
printf("Enter the name :");
gets(string);
int l=length (string);
printf("The length of the string is : %d",l);
char rev=strrev(l);
printf("The reverse of the given string is : %s",rev);
return 0;	
}

int strrev(int l)
{
int i,j;
	for(i=0;i<l;i++)
	{
		for(j=l-1;j>=0;j--)
		{
	     string[i]=string[j];
  	     }
    }
    
    return string;
}
