#include<stdio.h>

void fibonacci(int n,int num1,int num2)
{ 
int i;
int array[n-1];
 array[0]=num1;
 array[1]=num2;

printf("%d %d ",array[0],array[1]);

	for(i=2;i<n;i++){
		array[i]=array[i-1]+array[i-2];
		printf("%d ",array[i]);
	}
}
int main()
{
	int num1,num2,n;

	printf("Enter the no. of series upto what you want to exceed : ");
	scanf("%d",&n);
	
	printf("Enter the first number of the fibonacci series :");
	scanf("%d",&num1);
	
	printf("Enter the second number of the fibonacci series :");
	scanf("%d",&num2);

	fibonacci(n,num1,num2);
return 0;
}
