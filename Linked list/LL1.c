#include<stdio.h>
#include<stdlib.h>

struct NODE{
    int data;
    struct NODE * next;
};

void Linkedlisttraversal(struct NODE * ptr)
{
    while(ptr != NULL)
    {
        printf("Element : %d\n",ptr->data);
        ptr=ptr->next;
    }
}

int main()
{
    struct NODE *head;
    struct NODE *second;
    struct NODE *third;

    head=(struct NODE *)malloc(sizeof(struct NODE));
    second=(struct NODE *)malloc(sizeof(struct NODE));
    third=(struct NODE *)malloc(sizeof(struct NODE));

    head->data=5;
    head->next=second;

    
    second->data=6;
    second->next=third;

    
    third->data=7;
    third->next=NULL;

    Linkedlisttraversal(head);

return 0;
}