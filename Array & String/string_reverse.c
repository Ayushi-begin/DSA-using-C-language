#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100

struct Stack {
    int top;
    char array[MAX_SIZE];
};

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

void reverseString(char *input) {
    struct Stack stack;
    stack.top = -1;

    for (int i = 0; i < strlen(input); i++) {
        push(&stack, input[i]);
    }

    for (int i = 0; i < strlen(input); i++) {
        input[i] = pop(&stack);
    }
}

int main() {
    char input[MAX_SIZE];
    printf("Enter a string: ");
    scanf("%s", input);

    reverseString(input);

    printf("Reversed string: %s\n", input);

    return 0;
}