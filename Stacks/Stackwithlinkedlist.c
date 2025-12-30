#include<stdio.h>
#include<stdlib.h>

typedef struct stack
{
	int data;
	struct stack *next;
}stack;



int inst(stack **top)
{
	*top=NULL;
}

int empty(stack **top)
{ 
 if(*top==NULL) return (1);
 return (0);
}

void push(stack **top,int x)
{ stack *node;
 node=(stack*)malloc(sizeof(stack));
 node->data=x;
 node->next=*top;
 *top=node;
}

int pop(stack **top)
{
	stack *temp=*top;
	int x=temp->data;
	*top=temp->next;
	free(temp);
return (x);
}

void display(stack **top)
{  stack *temp=*top;
	printf("The stack contains :-\n");
	while(temp!=NULL)
	{
		printf("%d\n",temp->data);
		temp=temp->next;
		
	}
}

int main()
{
	stack *top;
	inst(&top);
	int choice,x;
	
	do{
		printf("1.PUSH\n2.POP\n3.TRAVERSE\n4.QUIT\n");
		printf("Enter your choice:-");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1: printf("Enter the element you want to PUSH:-");
			        scanf("%d",&x);
			        push(&top,x);
					break;
			case 2: if(!empty(&top)) 
			        { 
			        x=pop(&top);
			        printf("The popped element is:- %d\n",x);
					}
			        else printf("The stack is empty.\n");
					break;
			case 3:	if(!empty(&top)) display(&top);
			        else printf("The stack is empty.\n");
					break;	
		}
	}while(choice!=4);

return 0;
}
