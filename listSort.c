#include "list.h"
#include <stdbool.h>
#include <stdio.h>

void printMenu()
{

    printf("---Меню---\n");
    printf("1.Добавить элемент\n");
    printf("2.Удалить элемент\n");
    printf("3.Показать список\n");
    printf("0.Выйти\n");
}

void runDialog(void)
{
    printMenu();
    printf("Выберите команду: ");

    SortedList* list = createList();
    int command = 0;
    int value = 0;

    while (true) {
        scanf("%d", &command);

        if (command == 0) {
            break;
        }

        if (command == 1) {
            printf("Введите значение: ");
            scanf("%d", &value);
            insertSortList(list, value);
        } else if (command == 2) {
            printf("Введите значение: ");
            scanf("%d", &value);
            removeSortList(list, value);
        } else if (command == 3) {
            printList(list);
        } else {
            printf("Неизвестная команда\n");
        }

        printf("Выберите команду: ");
    }

    destroy(list);
}

int main()
{
    runDialog();
    return 0;
}
