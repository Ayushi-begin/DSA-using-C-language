#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *next;
};

void traverse(struct node*ptr)
{
	printf("IN-ORDER :-");
	while(ptr!=NULL)
	{
	printf("%d  ",ptr->data);
	ptr=ptr->next;
	}
}

void reverse(struct node *ptr)
{
	struct node *prev,*current;
	prev=ptr;
	current=ptr->next;
	while(current!=NULL)
	{
	 if(prev==ptr)
	 {
	  prev->next=NULL;	
	 }	
	 else
	 {
	   current->next=prev;
	   prev=current;
	   current=current->next; 	
	 }
	}
	ptr=prev;
	printf("\nREVERSE ORDER:-");
	while(ptr!=NULL)
	{
	printf("%d  ",ptr->data);
	ptr=ptr->next;
	}
}

int main()
{
	struct node *head,*newnode,*temp;
	int n, i=0;
	printf("Enter the number of nodes you want:-");
	scanf("%d",&n);
	head=NULL;
	do{
		i++;
		newnode=(struct node*)malloc(sizeof(struct node));
		printf("Enter the data of node %d :- ",i);
		scanf("%d",&newnode->data);
		newnode->next=NULL;
		if(head==NULL)
		{
			head=temp=newnode;
		}
		else
		{
			temp->next=newnode;
			temp=temp->next;
		}
		
	}while(i<n);
	
	traverse(head);
	reverse(head);
	
	return 0;
}
