#include <stdio.h>

int count(int* arr, int len)
{
    int c = 0;
    for (int i = 0; i < len; i++) {
        if (arr[i] == 0) {
            c++;
        }
    }
    return c;
}

int main()
{
    int arr[5] = { 1, 2, 0, 0, 5 };
    int len = (sizeof(arr) / sizeof(arr[0]));
    int c = count(arr, len);
    printf("%d", c);
}
