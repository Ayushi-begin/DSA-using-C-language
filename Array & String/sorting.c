#include<stdio.h>
int main()
{ int nofe,poi,num;
	printf("Enter the number of elements you want to enter : ");
	scanf("%d",&nofe);
	int i,j,array[50];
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
	
	printf("The numbers of array in ascendind order  are :\n");
	
	for(i=0;i<nofe-1;i++)
	{
		for(j=0;j<nofe-i;j++)
		{
			if (array[j]>array[j+1])
			{
				int temp=array[j];
				array[j]=array[j+1];
				array[j+1]=temp;
			}
		}
		
	}
	
	for(i=0;i<nofe;i++)
	{
		printf("%d  ",array[i]);
	}
	
	return 0;
}
