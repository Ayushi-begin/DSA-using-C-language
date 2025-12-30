#include<stdio.h>
int strrev(int l,char string[]);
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
int i;
printf("Enter the name :");
gets(string);
int l=length (string);
printf("The length of the string is : %d\n",l);
for(i=l-1;i>=0;i--){

printf("%c",string[i]);
}
return 0;	
}

/*int strrev(int l,char string[])
{
int i,j;
	for(i=0;i<l;i++)
	{
		
    }
    
    return string[50];
}
*/
