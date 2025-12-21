#include <stdio.h>
#include "stack.h"
#include <ctype.h>

int precedence(char op)
{
    if (op == '+' || op == '-') {
        return 1;
    }
    if (op == '*' || op == '/') {
        return 2;
    }
    return 0;
}

void sortStation(char infixStr[], char postfixStr[])
{
    Stack* stack = create();
    int i = 0;
    int j = 0;

    while (infixStr[i] != '\0') {
        char token = infixStr[i];

        if (isspace(token)) {
            i++;
            continue;
        }

        if (isdigit(token)) {
            postfixStr[j++] = token;
            postfixStr[j++] = ' ';
        }
        else if (token == '+' || token == '-' || token == '*' || token == '/') {
            while (!isEmpty(stack) && precedence(peek(stack)) >= precedence(token)) {
                postfixStr[j++] = (char)pop(stack);
                postfixStr[j++] = ' ';
            }
            push(stack, token);
        }
        else if (token == '(') {
            push(stack, token);
        }
        else if (token == ')') {
            if (isEmpty(stack)) {
                printf("Скобки несбалансированны\n");
                destroy(stack);
                postfixStr[0] = '\0';
                return;
            }

            while (!isEmpty(stack) && peek(stack) != '(') {
                postfixStr[j++] = (char)pop(stack);
                postfixStr[j++] = ' ';
            }

            if (isEmpty(stack)) {
                printf("Скобки несбалансированны\n");
                destroy(stack);
                postfixStr[0] = '\0';
                return;
            }

            pop(stack);
        }
        i++;
    }

    while (!isEmpty(stack)) {
        char top = (char)peek(stack);
        if (top == '(' || top == ')') {
            printf("Скобки несбалансированны\n");
            destroy(stack);
            postfixStr[0] = '\0';
            return;
        }
        postfixStr[j++] = (char)pop(stack);
        postfixStr[j++] = ' ';
    }

    if (j > 0 && postfixStr[j-1] == ' ') {
        j--;
    }

    postfixStr[j] = '\0';
    destroy(stack);
}

int main()
{
    char infixStr[100];
    char postfixStr[200];

    scanf("%99[^\n]", infixStr);

    sortStation(infixStr, postfixStr);

    printf("%s\n", postfixStr);

    return 0;
}
