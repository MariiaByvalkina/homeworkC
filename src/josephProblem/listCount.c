#include "cycle.h"
#include <stdio.h>

void cycleCount(List* list, int n, int m)
{
    if (m <= 0 || n <= 0) {
        return;
    }

    int current = 0;

    while (n > 1) {
        current = (current + m - 1) % n;
        deleteAt(list, current);
        n--;
    }
}

int main()
{
    int n = 0;
    scanf("%d", &n);
    int m = 0;
    scanf("%d", &m);

    List* list = createList();
    for (int i = 1; i < n + 1; i++) {
        newCreate(list, i);
    }

    cycleCount(list, n, m);
    printList(list);
    return 0;
}
