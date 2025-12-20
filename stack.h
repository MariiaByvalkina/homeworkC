#pragma once

#include <stdbool.h>

// Структура стека (реализация в stack.c)
typedef struct Stack Stack;

// Создание нового пустого стека
Stack* create(void);

// Добавление элемента на вершину стека
void push(Stack* stack, int value);

// Удаление элемента с вершины стека
int pop(Stack* stack);

// Проверка пустоты стека
bool isEmpty(Stack* stack);

// Возвращение элемента стека с вершины без удаления
int peek(Stack* stack);

// Очистка стека
void destroy(Stack* stack);

