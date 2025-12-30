#include <stdio.h>
#include<stdlib.h>
#include <string.h>
#include <stdbool.h>
#define MAX_SIZE 100

struct Stack {
    int top;
    char array[MAX_SIZE];
};

struct Queue {
    int front, rear, size;
    unsigned capacity;
    char* array;
};

struct Stack createStack() {
    struct Stack stack;
    stack.top = -1;
    return stack;
}

void push(struct Stack *stack, char item) {
    if (stack->top == MAX_SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack->array[++stack->top] = item;
}

char pop(struct Stack *stack) {
    if (stack->top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack->array[stack->top--];
}

struct Queue createQueue(unsigned capacity) {
    struct Queue queue;
    queue.front = 0;
    queue.size = 0;
    queue.rear = capacity - 1;
    queue.capacity = capacity;
    queue.array = (char*)malloc(queue.capacity * sizeof(char));
    return queue;
}

void enqueue(struct Queue *queue, char item) {
    if (queue->size == queue->capacity) {
        printf("Queue Overflow\n");
        return;
    }
    queue->rear = (queue->rear + 1) % queue->capacity;
    queue->array[queue->rear] = item;
    queue->size = queue->size + 1;
}

char dequeue(struct Queue *queue) {
    if (queue->size == 0) {
        printf("Queue Underflow\n");
        return -1;
    }
    char item = queue->array[queue->front];
    queue->front = (queue->front + 1) % queue->capacity;
    queue->size = queue->size - 1;
    return item;
}

bool isPalindrome(char *input) {
    struct Stack stack = createStack();
    struct Queue queue = createQueue(strlen(input));

    for (int i = 0; input[i] != '\0'; i++) {
        push(&stack, input[i]);
        enqueue(&queue, input[i]);
    }

    while (stack.top != -1) {
        if (pop(&stack) != dequeue(&queue)) {
            return false;
        }
    }

    return true;
}

int main() {
    char input[MAX_SIZE];
    printf("Enter a string: ");
    scanf("%s", input);

    if (isPalindrome(input)) {
        printf("%s is a palindrome\n", input);
    } else {
        printf("%s is not a palindrome\n", input);
    }

    return 0;
}
