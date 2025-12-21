#pragma once

#include <stdbool.h>

// Объявление структуры
typedef struct List List;

// Создание пустого списка
List* createList();

// Добавление элемента в конец циклического списка
void newCreate(List* list, int value);

// Удаление элемента по индексу
bool deleteAt(List* list, int index);

// Печать списка
void printList(List* list);
