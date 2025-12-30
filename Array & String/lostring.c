#include<stdio.h>

int length(int c,int number,char string[])
{   
	printf("Enter the string :");
	scanf("%s", string);
    int i=0;
	while(string[i]!='\0')
	{
		c++;
	}
	return c;
}

int main()
{
    int c=0;
	char string[342];
	int L1=length(0,1,string);
	printf("The length of the string is 1 : %d",L1);
	
	return 0;
	
}
