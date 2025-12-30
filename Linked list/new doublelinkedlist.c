#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *next;
	struct node *prev;
};

void traverse(struct node *ptr)
{	while(ptr!=NULL)
	{
		printf("%d  ",ptr->data);
		ptr=ptr->next;
	}
}

void reverse(struct node *ptr)
{
	while(ptr!=NULL)
	{
		printf("%d  ",ptr->data);
		ptr=ptr->prev;
	}
}

void inbeg(struct node*ptr)
{   struct node *t,*newptr;
    newptr=(struct node*)malloc(sizeof(struct node));
	printf("Enter the data you want to insert:-");
	scanf("%d",&newptr->data);
	t=ptr;
	ptr=newptr;
	newptr->prev=NULL;
	newptr->next=t;
	t->prev=newptr;	
}

int main()
{
	struct node *head,*temp,*newnode,*tail;
	head=NULL;
	int n;
	int i=0;
	printf("Enter the number of nodes you want to insert:-");
	scanf("%d",&n);
	do{
		i++;
		newnode=(struct node*)malloc(sizeof(struct node));
		printf("Enter the data of node %d :-",i);
		scanf("%d",&newnode->data);
		newnode->next=NULL;
		newnode->prev=NULL;
		if(head==NULL)
		{
			head=temp=newnode;
		}
		else
		{   
			temp->next=newnode;
			newnode->prev=temp;
			temp=temp->next;
		}
	}while(i<n);
	
	tail=temp;
	inbeg(head);
	traverse(head);
	reverse(tail);
	return 0;
}
