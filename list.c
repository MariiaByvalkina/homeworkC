#include "list.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct ListNode {
    int value;
    struct ListNode* next;
} ListNode;

struct SortedList {
    ListNode* head;
};

SortedList* createList(void)
{
    SortedList* list = malloc(sizeof(SortedList));
    if (list == NULL) {
        return NULL;
    }
    list->head = NULL;
    return list;
}

void insertSortList(SortedList* list, int value)
{
    ListNode* node = malloc(sizeof(ListNode));
    if (node == NULL) {
        return;
    }

    node->value = value;
    node->next = NULL;

    if (!list->head || value < list->head->value) {
        node->next = list->head;
        list->head = node;
        return;
    }

    ListNode* current = list->head;
    while (current->next && current->next->value < value)
        current = current->next;

    node->next = current->next;
    current->next = node;
}

void removeSortList(SortedList* list, int value)
{
    if (list->head == NULL) {
        return;
    }

    if (list->head->value == value) {
        ListNode* current = list->head;
        list->head = list->head->next;
        free(current);
        return;
    }

    ListNode* current = list->head;
    while (current->next != NULL && current->next->value != value) {
        current = current->next;
    }

    if (current->next == NULL) {
        return;
    }

    ListNode* temp = current->next;
    current->next = current->next->next;
    free(temp);
}

void printList(SortedList* list)
{
    ListNode* current = list->head;
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->next;
    }
    printf("\n");
}

void destroy(SortedList* list)
{
    ListNode* current = list->head;
    while (current != NULL) {
        ListNode* next = current->next;
        free(current);
        current = next;
    }
    free(list);
}
