#include "stack.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct StackNode {
    int value;
    struct StackNode* next;
} StackNode;

typedef struct Stack {
    StackNode* head;
} Stack;

Stack* create(void)
{
    Stack* stack = malloc(sizeof(Stack));

    stack->head = NULL;
    return stack;
}

void push(Stack* stack, int value)
{
    StackNode* node = malloc(sizeof(StackNode));
    node->value = value;
    node->next = stack->head;
    stack->head = node;
}

int pop(Stack* stack)
{
    if (stack == NULL) {
        printf("Нельзя извлечь элемент");
        return 0;
    }

    if (stack->head == NULL) {
        printf("Нельзя извлечь элемент");
        return 0;
    }

    StackNode* oldNode = stack->head;
    int res = oldNode->value;
    stack->head = oldNode->next;
    free(oldNode);
    return res;
}

bool isEmpty(Stack* stack)
{
    if (stack->head != NULL) {
        return false;
    }
    return true;
}

int peek(Stack* stack)
{
    if (stack == NULL) {
        printf("Нельзя получить элемент");
        return 0;
    }

    if (stack->head == NULL) {
        printf("Нельзя получить элемент");
        return 0;
    }

    StackNode* node = stack->head;
    int res = node->value;
    return res;
}

void destroy(Stack* stack)
{
    while (stack->head != NULL) {
        StackNode* Node = stack->head;
        stack->head = stack->head->next;
        free(Node);
    }
    free(stack);
}
