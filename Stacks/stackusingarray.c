#include<stdio.h>
#include<stdlib.h>
#define MAX 5

typedef struct stack{
	int data[MAX];
	int top;
}stack;

void inst(stack *s)
{
   s->top=-1;	
}

int empty(stack *s)
{
	if(s->top==-1) return (1);
	return (0);
}

int full(stack *s)
{
	if(s->top==MAX-1) return (1);
	return (0);
}

int pop(stack *s)
{
	int p=s->data[s->top];
	s->top=s->top-1;
	
	return (p);
}

void push(stack *s,int x)
{
	s->top=s->top+1;
	s->data[s->top]=x;	
}

void print(stack *s)
{
	int i;
	printf("\n");
	for(i=s->top;i>=0;i--)
	{
		printf("%d \n",s->data[i]);
	}
}

int main()
{
	stack s;
	int x,choice;
	inst(&s);
	
	do
	{
		printf("1) To push \n2)To pop \n3)To print \n4)Quit");
		printf("\nEnter your choice :  ");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1 : 
			         if(!full(&s))
			         {
			         	printf("Enter the number you want to push :");
			            scanf("%d",&x);
			         	push(&s,x);
					 }
					 else{
					 	printf("The stack is full\n");
					 }
					break; 
            case 2 : if(!empty(&s))
			          {
			          	x=pop(&s);
			          	printf("The popped value is : %d\n",x);
					   }
					   else
					   {
					   	printf("\nThe stack is empty\n");
											}
					  break;
			case 3 : print(&s);	
			          break;
					  
					  
								 
		}
		
	}while(choice!=4);
return 0;	
}
