#include<stdio.h>
#include<stdlib.h>

typedef struct stack{
	int data;
	struct stack *next;
}stack;

int empty(stack *top)
{
	if(top=NULL)
	{
		return 1;
	}
	return 0;
}

void push(stack *top , int value ,int i)
{   stack * newnode;
	newnode=(stack *)malloc(sizeof(stack));
	newnode->data = value;
	newnode->next = top;
	top=newnode;
	i++;
}

void pop(stack *top,int i)
{ 
  i--;
  printf("\nThe popped value is : %d",top->data);
  top=top->next;   
}

void peek(stack *top)
{
	printf("\nThe topmost value of the stack is : %d ",top->data);
}

void size(int i)
{
	printf("\nThe size of the stack is : %d",i);
}

void display(stack *top)
{  
  printf("\n The given stack contains :\n");
  while(top!=NULL)
  {
  	printf("%d  ",top->data);
  	top=top->next;
  }
}

int main()
{   printf("\n\033[96m]");
	stack *top ;
	top=NULL;
	int i=0;
	int choice,value;
	do{
	
		printf("1)PUSH\n2)POP\n3)PEEK\n4)SIZE of stack\n5)DISPLAY the stack\n6)QUIT\n");
		printf("Enter your choice : ");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1 : printf("\nEnter the value that you want to push :");
			         scanf("%d",&value);
			         push(top,value,i);
			         break;
			         
		    case 2 : if(!empty(top))
		             {
		             	pop(top,i);
					 }
					 else
                     {
					  printf("\nThe stack is empty.");
                     }		
					 break;
			case 3 : peek(top);
			        break;
			case 4 : size(i);
		             break;
			case 5 : display(top);
			         break;       			                   
		}
		
	}while(choice!=6);
	
	return 0;
}
