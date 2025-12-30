#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

struct Stack {
    int top;
    int array[MAX_SIZE];
};

struct Stack createStack() {
    struct Stack stack;
    stack.top = -1;
    return stack;
}

void push(struct Stack *stack, int item) {
    if (stack->top == MAX_SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack->array[++stack->top] = item;
}

int pop(struct Stack *stack) {
    if (stack->top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack->array[stack->top--];
}

void decimalToBinary(int decimal) {
    struct Stack stack = createStack();

    while (decimal > 0) {
        int remainder = decimal % 2;
        push(&stack, remainder);
        decimal = decimal / 2;
    }

    printf("Binary equivalent: ");
    while (stack.top != -1) {
        printf("%d", pop(&stack));
    }
    printf("\n");
}

int main() {
    int decimal;
    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    decimalToBinary(decimal);

    return 0;
}
