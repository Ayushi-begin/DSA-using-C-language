#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

struct CircularQueue {
    int front, rear, size;
    unsigned capacity;
    int* array;
};

struct CircularQueue createCircularQueue(unsigned capacity) {
    struct CircularQueue queue;
    queue.front = 0;
    queue.size = 0;
    queue.rear = capacity - 1;
    queue.capacity = capacity;
    queue.array = (int*)malloc(queue.capacity * sizeof(int));
    return queue;
}

int isFull(struct CircularQueue* queue) {
    return (queue->size == queue->capacity);
}

int isEmpty(struct CircularQueue* queue) {
    return (queue->size == 0);
}

void enqueue(struct CircularQueue* queue, int item) {
    if (isFull(queue)) {
        printf("Queue is full, cannot enqueue\n");
        return;
    }
    queue->rear = (queue->rear + 1) % queue->capacity;
    queue->array[queue->rear] = item;
    queue->size = queue->size + 1;
    printf("%d enqueued to the queue\n", item);
}

int dequeue(struct CircularQueue* queue) {
    if (isEmpty(queue)) {
        printf("Queue is empty, cannot dequeue\n");
        return -1;
    }
    int item = queue->array[queue->front];
    queue->front = (queue->front + 1) % queue->capacity;
    queue->size = queue->size - 1;
    return item;
}

void traverse(struct CircularQueue* queue) {
    if (isEmpty(queue)) {
        printf("Queue is empty, nothing to traverse\n");
        return;
    }
    printf("Queue elements: ");
    int count = 0;
    int i = queue->front;
    while (count < queue->size) {
        printf("%d ", queue->array[i]);
        i = (i + 1) % queue->capacity;
        count++;
    }
    printf("\n");
}

int main() {
    struct CircularQueue queue;
    int choice, item;

    printf("Enter the capacity of the circular queue: ");
    unsigned capacity;
    scanf("%u", &capacity);

    queue = createCircularQueue(capacity);

    while (1) {
        printf("\nCircular Queue Operations:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Traverse\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the element to enqueue: ");
                scanf("%d", &item);
                enqueue(&queue, item);
                break;
            case 2:
                item = dequeue(&queue);
                if (item != -1) {
                    printf("Dequeued element: %d\n", item);
                }
                break;
            case 3:
                traverse(&queue);
                break;
            case 4:
                printf("Exiting the program\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
