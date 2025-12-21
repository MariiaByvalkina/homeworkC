#pragma once

#include <stdbool.h>

// Инициализация структуры (реализация в list.c)
typedef struct SortedList SortedList;

// Создание нового пустого сортированного списка
SortedList* createList(void);

// Вставка элемента с сохранением сортировки
void insertSortList(SortedList* list, int value);

// Удаление элемента
void removeSortList(SortedList* list, int value);

// Печать списка
void printList(SortedList* list);

// Очистка списка
void destroy(SortedList* list);
