//Queue using array
#include<stdio.h>
#include<stdlib.h>
#define MAX 5

typedef struct Queue{
	int f,r;
	int data[MAX];
}Q;

void initialise(Q *t)
{
	t->r=-1;
    t->f=-1;
}

int empty(Q *t)
{
	if(t->r==-1)
	return (1);
	return(0);
}

int full(Q *t)
{
	if(t->r==MAX-1)
	return (1);
	return (0);
}

void enqueue(Q *t,int x)
{
	if(t->r==-1)
	{
		t->r=t->f=0;
		t->data[t->r]=x;
	}
	else
	{
		t->r=t->r+1;
		t->data[t->r]=x;
	}
}

int dequeue(Q *t)
{
	int x;
	x=t->data[t->f];
	if(t->r==t->f)
	{
	t->f=-1;
	t->r=-1;
	}
	else
	t->f=t->f+1;
	
	return (x);
}

void print(Q *t)
{   int i;
	printf("The Queue contains :-\n");
	for(i=t->f;i<=t->r;i++)
	{
		printf("%d  ",t->data[i]);
	}
	printf("\n");
}

int main()
{   
    int choice,x;
	Q t;
	initialise(&t);
	do
	{
		printf("\n1)ENQUEUE\n2)DEQUEUE\n3)TRAVERSE\n4)QUIT\n");
		printf("Enter your choice :");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1: if(!full(&t))
			        {   printf("Enter the value you want to enqueue :");
			            scanf("%d",&x);
			        	enqueue(&t,x);
					}
					else
					printf("\nThe QUEUE is full. \n");
					
					break;
					
			case 2: if(!empty(&t))
			        {
			        	x=dequeue(&t);
			        	printf("\nThe value that is dequeued from the queue is : %d",x);
					}
					else
					printf("\nThe QUEUE is empty.");
					break;
					
		    case 3:if(!empty(&t))
			{
				print(&t);
					}	
					else
		             printf("\nThe QUEUE is empty. ");
					 
					 break;
			case 4: exit(0);
			break;
			default	: printf("\nThe choice is invalid.");
		}	
	}while(choice!=4);
	
	return 0;
}


