#include<stdio.h>
#include<stdlib.h>


struct node{
	int data;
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

void inend(struct node *ptr)
{ struct node *newptr,*temp;
    newptr=(struct node*)malloc(sizeof(struct node));
       printf("Enter the data of the new node :");
       scanf("%d",&newptr->data);
	temp=ptr;
    while(ptr!=NULL)
   {
    ptr=ptr->next;
   }
   ptr=newptr;
   newptr->next=NULL;
   	 while(temp!=NULL)
   {
	printf("%d ",temp->data);
    temp=temp->next;
   }
	
}

void inbeg(struct node *ptr)
{  struct node *newptr ,*temp;
    newptr=(struct node*)malloc(sizeof(struct node));
       printf("Enter the data of the new node :");
       scanf("%d",&newptr->data);
	temp=ptr;
	ptr=newptr;
	newptr->next=temp;
	
	 while(ptr!=NULL)
   {
	printf("%d ",ptr->data);
    ptr=ptr->next;
   }
	
}

void inatmid(struct node *ptr,int n)
{
	 struct node *newptr ,*hi, *nexlink,*now;
    newptr=(struct node*)malloc(sizeof(struct node));
       printf("\nEnter the data of the new node :");
       scanf("%d",&newptr->data);
       int i=0;
       now=ptr;
       while(i<n/2)
       { 
	   hi=ptr->next;
       	ptr=ptr->next;
       	nexlink=ptr;
       	i++;
	   }
	   hi->next=newptr;
	   newptr->next=nexlink;
	   
	    while(now!=NULL)
   {
	printf("%d ",now->data);
      now=ptr->next;
   }
}


int main()
{
	struct node *head ,*newnode,*temp;
	int n,i;
	i=0;
    printf("Enter the number of node you want to enter :");
    scanf("%d",&n);

	head=NULL;
	
	do{
		i++;
	newnode=(struct node*)malloc(sizeof(struct node));
	printf("Enter the data of node %d: ",i);
	scanf("%d",&newnode->data);
	
	if(head==NULL)
	{
		head=temp=newnode;
	}
	else
	{
		temp->next=newnode;
		temp=newnode;
	}
	
	}while(i<n);

     temp->next=NULL;
	
	tra(head);
	
	printf("\nThe linked list after insertion at the beginning\n");
	inbeg(head);
	
//	printf("\nInsertion in the middle of the linked list");
//	inatmid(head,n);

     printf("Insert at end");
     inend(head);
     
return 0;
}
