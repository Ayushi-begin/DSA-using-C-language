#include<stdio.h>

int fibonacci(int a[],int i,int n)
{ 
    int x=x+a[i];
	printf("%d  ",x);
	if(i<n)
	{ return fibonacci();
	   i++;
		}	
		return 0;
}


int main()
{
  printf("\n\033[95m");
  int i=1;
  int n,a,b;
  printf("Enter the no. of series you want:-");
  scanf("%d",&n);
  int a[n];
  printf("Enter the first no. of the series:-");
  scanf("%d",&a);
  printf("Enter the second no. of the series:-");
  scanf("%d",&b);
  a[0]=a;
  a[1]=b;
  printf("%d %d",a[0],a[1]);
  fibonacci(a[n],i,n);
  return 0;  
}
