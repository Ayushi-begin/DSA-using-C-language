#include<stdio.h>

void factorial(int n)
{
	int i=1,pract=1;
	for(i=1;i<=n;i++)
	{
		pract=pract * i;
		printf("%d X ",i);
	}
	printf("\nThe factorial of %d is : %d",n,pract);
}

 int main()
 {
 	int n;
 	printf("Enter the number of that you want factorial of : ");
 	scanf("%d",&n);
 	
 	factorial(n);
 	
 	return 0;
 }
