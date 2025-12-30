#include<stdio.h>

void factorial(int n)
{
	int i=1;
	int pract;
	for(i=1;i<=n;i++)
	{
	    pract=pract * i;
		printf("%d X ",pract);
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
