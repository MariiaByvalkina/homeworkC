#include <stdio.h>

void numCount(int* arr, int count)
{

    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("\nЧисло и количество:\n");
    int i = 0;
    while (i < count) {
        int num = arr[i];
        int temp = 0;

        while (i < count && arr[i] == num) {
            temp++;
            i++;
        }

        printf("%d - %d\n", num, temp);
    }

}

int main()
{
    int numbers[100];
    int count = 0;
    int num;

    while (1) {
        scanf("%d", &num);
        if (num == 0) {
            break;
        }
        numbers[count++] = num;
    }

    numCount(numbers, count);
}
