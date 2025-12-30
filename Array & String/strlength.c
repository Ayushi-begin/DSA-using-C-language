#include<stdio.h>

int length(int c,int i,char string[])
{
	for(i=0;string[i]!='\0';i++)
	{
		c++;
	}
	return c;
}

int main()
{
	char string[342];
	printf("Enter the string :");
	scanf("%s",string);
	int i;
	int L=length(0,i,string);
	printf("The length of the string is : %d",L);
	
	return 0;
	
}
