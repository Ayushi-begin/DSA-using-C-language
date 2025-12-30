#include<stdio.h>
#include<stdlib.h>

struct node{
    int data; 
    struct node *next;
};
static linkedlist(struct node*ptr,int n)
{ int i=1;
    while(i<=n)
    {
        printf("Enter the data of node %d :",i);
        scanf("%d",&ptr->data);
        ptr=ptr->next;
        i++;
    }
     while(i<=n)
     {
	printf("%d",ptr->data);
	ptr=ptr->next;
	i++;
    }
}


int main()
{
	int n;
	printf("Enter the number of nodes you want: ");
	scanf("%d",&n);
    struct node*head=(struct node*)malloc(sizeof(struct node));
    linkedlist(head,n);

    return 0;

}
