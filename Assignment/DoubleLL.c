#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *prev;
	struct node *next;
};

void tra(struct node *ptr)
{
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	}
}

void rev(struct node *ptr)
{    
    while(ptr!=NULL)
	{
	printf("%d ",ptr->data);
	ptr=ptr->prev;
    }
}

void inbeg(struct node *ptr)
{
	struct node *newptr = (struct node *)malloc(sizeof(struct node));
	printf("Enter the data of new node to insert at beginning:");
	scanf("%d",&newptr->data);
	
	newptr->next=ptr;
	newptr->prev=NULL;
	ptr=newptr;
	
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	}
}

void inmid(struct node *ptr ,int pos)
{   int i=0;
    struct node *start = ptr;
	struct node *newptr = (struct node *)malloc(sizeof(struct node));
	printf("Enter the data of new node to insert in middle :");
	scanf("%d",&newptr->data);
	
	while(i<pos-1)
	{
		ptr=ptr->next;
		i++;
	}
	
	newptr->next=ptr->next;
	ptr->next=newptr;
	newptr->prev=ptr;
	
	while(start!=NULL)
	{
		printf("%d ",start->data);
		start=start->next;
	}
	
}

void inpos(struct node *ptr)
{   int i=1 , pos;
    printf("\nEnter the position at which you want too insert node :\n");
    scanf("%d",&pos);
    struct node *start = ptr;
	struct node *newptr = (struct node *)malloc(sizeof(struct node));
	printf("Enter the data of new node to insert in middle :");
	scanf("%d",&newptr->data);
	
	while(i<pos-1)
	{
		ptr=ptr->next;
		i++;
	}
	
	newptr->next=ptr->next;
	ptr->next=newptr;
	newptr->prev=ptr;
	
	while(start!=NULL)
	{
		printf("%d ",start->data);
		start=start->next;
	}
	
}

void inend(struct node *ptr,struct node *last)
{
	struct node *newptr = (struct node *)malloc(sizeof(struct node));
	printf("Enter the data of new node to insert at end :");
	scanf("%d",&newptr->data);
	
	last->next=newptr;
	newptr->prev=last;
	newptr->next=NULL;
    
    while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	} 
}

void delatbeg(struct node *ptr)
{
	struct node *temp=ptr;
	ptr=ptr->next;
	free(temp);
	printf("\nAfter deleting the first node :-\n");
	while(ptr!=NULL)
	{
		printf("%d ",ptr->data);
		ptr=ptr->next;
	} 
}

int main()
{   
     int n,i=0;
	struct node *head,*tail, *newnode,*temp;
	printf("Enter the number of nodes you want :");
	scanf("%d",&n);
	int pos=n/2;
	head=temp=NULL;
	do
	{
		i++;
		newnode=(struct node *)malloc(sizeof(struct node));
		printf("Enter the data of node %d :",i);
		scanf("%d",&newnode->data);
		newnode->prev=NULL;
		newnode->next=NULL;
		if(head==NULL)
		{
			head=temp=newnode;
			temp->prev=NULL;
			
		}
		else
		{
		temp->next=newnode;
		newnode->prev=temp;
		temp=newnode;	
		}
	}while(i<n);
	temp->next=NULL;
	
	tail=head;
	while(tail->next!=NULL)
	{
	tail=tail->next;	
	}

    printf("\nThe order of the given linked list is :\n");
	tra(head);
	printf("\nThe reverse order of the given linked list is :\n");
	rev(tail);
	printf("\n");
//	inbeg(head);
//	printf("\n");
//	inend(head,tail);
//	printf("\n");
//	inmid(head,pos);
//	printf("\n");
//	inpos(head);
    delatbeg(head);
	
return 0;	
}
