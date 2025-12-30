#include<stdio.h>

int main()
{ int nofe,poi,num;
	printf("Enter the number of elements you want to enter : ");
	scanf("%d",&nofe);
	int i,array[50];
	for(i=0;i<nofe;i++)
	{
		printf("Enter th element %d :",i+1);
		scanf("%d",&array[i]);
	}
	
	printf("The numbers in array are :\n");
	for(i=0;i<nofe;i++)
	{
		printf("%d  ",array[i]);
	}
	printf("\n");
	
	printf("Enter the place at which you want to delete the element : ");
	scanf("%d",&poi);
	
	for(i=poi;i<=nofe;i++)
	{
		array[i]=array[i+1];
	}
	
	
	for(i=0;i<nofe-1;i++)
	{
		printf("%d  ",array[i]);
	}
	return 0;
}
