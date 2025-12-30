#include<stdio.h>
#include<stdlib.h>
#define MAX 5

typedef struct cq{
    int data[MAX];
    int rear,front;
}cq;

void in(cq *q){
q->rear=-1;
q->front=-1;
}

void enqueue(cq *q,int x)
{
    if(q->front==-1 && q->rear==-1)
    {
        q->front=0;
        q->rear=0;
        q->data[q->rear]=x;
    }
    else if ((q->rear+1)%MAX==q->front)
    {
        printf("\nThe QUEUE is full.\n");
    }

    else
    {
        q->rear=(q->rear+1)%MAX;
        q->data[q->rear]=x;
    }
}

void dequeue(cq *q)
{ 
  int x;
  if(q->front==-1 && q->rear==-1)
  {
    printf("The QUEUE is empty.\n");
  }
  else if(q->front==q->rear)
  {
    x=q->data[q->rear];
    printf("The dequeued element is : %d\n",x);
    q->front==-1;
    q->rear==-1;
  }
  else
  {
    x=q->data[q->front];
   printf("The dequeued element is : %d\n",x);
   q->front=(q->front+1)%MAX;
  }
}
void display(cq *q)
{
    if(q->front==-1 && q->rear==-1)
     {
        printf("The QUEUE is empty.\n");
     }    
     else{
        int i=q->front;
        printf("The Circular Queue is : ");
        while(i!=q->rear)
        {
            printf("%d  ",q->data[i]);
            i=((i+1)%MAX);
        }
        printf("%d  ",q->data[i]);
     }
}

int main()
{
    int choice,x;
    cq q;
    in(&q);
    do
    {
       printf("\n1)ENQUEUE\n2)DEQUEUE\n3)TRAVERSE\n4)QUIT\n");
		printf("Enter your choice :");
		scanf("%d",&choice);
        switch(choice)
		{
			case 1:  printf("Enter the value you want to enqueue :");
			            scanf("%d",&x);
			        	enqueue(&q,x);
					    break;
					
			case 2: dequeue(&q);
			        	
					break;
					
		    case 3:display(&q);
					 break;
			case 4: exit(0);
			break;
			default	: printf("\nThe choice is invalid.");
		}	
	}while(choice!=4);
	
	return 0;
} 
