#include <stdio.h>
#include <math.h>
#define MAX_SIZE 100

struct Stack {
    int top;
    int array[MAX_SIZE];
};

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

int binaryToDecimal(char *binary) {
    struct Stack stack;
    stack.top = -1;
    int decimal = 0;
    
    for (int i = 0; binary[i] != '\0'; i++) {
        if (binary[i] == '0' || binary[i] == '1') {
            push(&stack, binary[i] - '0');
        } else {
            printf("Invalid binary number\n");
            return -1;
        }
    }

    int exponent = 0;
    while (stack.top != -1) {
        decimal += pop(&stack) * pow(2, exponent);
        exponent++;
    }

    return decimal;
}

int main() {
    char binary[MAX_SIZE];
    printf("Enter a binary number: ");
    scanf("%s", binary);

    int decimal = binaryToDecimal(binary);

    if (decimal != -1) {
        printf("Decimal equivalent: %d\n", decimal);
    }

    return 0;
}