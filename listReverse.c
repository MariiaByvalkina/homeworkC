#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

typedef struct List {
    Node* head;
    Node* last;
    int size;
} List;

Node* createNode(int value)
{
    Node* newNode = malloc(sizeof(Node));
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}

List* createList()
{
    List* list = malloc(sizeof(List));
    list->head = NULL;
    list->last = NULL;
    list->size = 0;
    return list;
}

void push(List* list, int value)
{
    Node* newNode = createNode(value);
    if (newNode == NULL)
        return;

    if (list->head == NULL) {
        list->head = newNode;
        list->last = newNode;
    } else {
        newNode->next = list->head;
        list->head = newNode;
    }
    list->size++;
}

int pop(List* list)
{
    if (list->head == NULL) {
        return -1;
    }

    Node* temp = list->head;
    int value = temp->value;

    list->head = list->head->next;
    free(temp);
    list->size--;

    if (list->head == NULL) {
        list->last = NULL;
    }

    return value;
}

void reverse(List* list)
{
    if (list->head == NULL || list->head->next == NULL) {
        return;
    }

    Node* prev = NULL;
    Node* current = list->head;
    Node* next = NULL;

    list->last = list->head;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    list->head = prev;
}


void printList(List* list)
{
    Node* current = list->head;
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->next;
    }
    printf("\n");
}

void testList()
{
    List* list = createList();
    assert(list->size == 0);

    push(list, 1);
    push(list, 2);
    push(list, 3);
    assert(list->size == 3);

    int val = pop(list);
    assert(val == 3);
    assert(list->size == 2);

    push(list, 4);
    push(list, 5);
    reverse(list);
    assert(list->head->value == 1);
    assert(list->last->value == 5);

    while (list->size > 0) {
        pop(list);
    }
    assert(list->size == 0);

    val = pop(list);
    assert(val == -1);

    List* list1 = createList();
    push(list1, 1);
    reverse(list1);
    assert(list1->size == 1);
    assert(list1->head->value == 1);

    List* list2 = createList();
    push(list2, 5);
    push(list2, 3);
    assert(list2->head->value == 3);
    assert(list2->last->value == 5);

    free(list);
}



int main()
{
    testList();

    List* list = createList();
    push(list, 5);
    push(list, 7);
    push(list, 9);
    reverse(list);
    printList(list);

    free(list);
    return 0;
}
