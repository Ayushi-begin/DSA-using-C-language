#include<stdio.h>
#include<stdlib.h>

struct node{
    int data; 
    struct node *next;
};

void linkedlist(struct node*ptr)
{ int i=1;
    while(1)
    {
        printf("Enter the data of node %d :",i);
        scanf("%d",&ptr->data);
        ptr=ptr->next;
        i++;
    }
}

int main()
{
    struct node*head=(struct node*)malloc(sizeof(struct node));
    linkedlist(head);

    return 0;

}
