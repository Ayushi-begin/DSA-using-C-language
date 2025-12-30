#include <stdio.h>
#include<stdlib.h>

#define MAXSIZE 20

struct circularQ {
    int front, rear, size;
    int items[MAXSIZE];
};


struct circularQ* createCircularQueue() {
    struct circularQ* cq = (struct circularQ*)malloc(sizeof(struct circularQ));
    cq->front = -1;
    cq->rear = -1;
    cq->size = 0;
    return cq;
}


int isFull(struct circularQ* cq) {
    if((cq->front == 0 && cq->rear == MAXSIZE - 1) || (cq->rear == (cq->front - 1) % (MAXSIZE - 1))){
       return 1;
    }
    return 0;
}


int isEmpty(struct circularQ* cq) {
    if(cq->front == -1){
        return 1;
    }
    return 0;
}


void enqueue(struct circularQ* cq) {
    int value;
    printf("Enter element: ");
    scanf("%d", &value);
    if (isFull(cq)) {
        printf("Queue is full\n");
        return;
    }
    if (isEmpty(cq)) {
        cq->front = cq->rear = 0;
        cq->items[cq->rear] = value;
    } else {
        cq->rear = (cq->rear + 1) % MAXSIZE;
        cq->items[cq->rear] = value;
    }
    cq->size++;
}


int dequeue(struct circularQ* cq) {
    if (isEmpty(cq)) {
        printf("Queue is empty\n");
        return -1;
    }
    int deletedValue = cq->items[cq->front];
    if (cq->front == cq->rear) {
        cq->front = cq->rear = -1;
    } else {
        cq->front = (cq->front + 1) % MAXSIZE;
    }
    cq->size--;
    return deletedValue;
}


void display(struct circularQ* cq) {
    if (isEmpty(cq)) {
        printf("Queue is empty\n");
        return;
    }
    printf("Circular Queue: ");
    int i = cq->front;
    do {
        printf("%d ", cq->items[i]);
        i = (i + 1) % MAXSIZE;
    } while (i != (cq->rear + 1) % MAXSIZE);
    printf("\n");
}

int main() {
    struct circularQ* cq = createCircularQueue();

    int choice;
    
    do{

    
    printf("\n--------CIRCULAR QUEUE-------\n");
    printf("1. Insertion\n2. Deletion \n3. Display \n4. Exit\n");
    printf("------------------\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice){
        case 1: 
               enqueue(cq);
               break;
        case 2: 
               dequeue(cq);
               break;
        case 3: 
              display(cq);
              break;
                         
    }
    }while(choice!=4);

    return 0;
}