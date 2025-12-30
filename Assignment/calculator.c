#include<stdio.h>
int main()
{
	int a,b,x;
	char operators;
	printf("Enter the 1st number");
	scanf("%d",&a);
	printf("Enter the 2nd number");
	scanf("%d",&b);
	printf("Enter the operation");
	scanf("%c",&operators);
	switch(operators){
		case '+':x= a+b;
		break;
		case '-':x=a-b;
		break;
		case '*':x=a*b;
		break;
		case '/':x=a/b;
		break;
		default: printf("\nThe operator is invalid.");
		break;
	}
	printf("\nThe result is :- %d",x);
	
	return 0;
}
