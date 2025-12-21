#include "binaryAddition.h"
#include <stdio.h>
#include <string.h>

#define BITS 8

void toBinary(int n, char* bin)
{
    if (n < 0) {
        n = 256 + n;
    }

    for (int i = BITS - 1; i >= 0; i--) {
        bin[i] = (n % 2) + '0';
        n = n / 2;
    }
    bin[BITS] = '\0';
}

void addBinary(char* a, char* b, char* result)
{
    int carry = 0;
    for (int i = BITS - 1; i >= 0; i--) {
        int sum = (a[i] - '0') + (b[i] - '0') + carry;
        result[i] = (sum % 2) + '0';
        carry = sum / 2;
    }
    result[BITS] = '\0';
}

int toDecimal(char* bin)
{
    int result = 0;

    for (int i = 0; i < BITS; i++) {
        result = result * 2 + (bin[i] - '0');
    }

    if (result >= 128) {
        result = result - 256;
    }

    return result;
}

int mainBinary()
{
    int a, b;
    char binA[BITS + 1], binB[BITS + 1], sumBin[BITS + 1];

    printf("Введите два числа: ");
    scanf("%d %d", &a, &b);

    toBinary(a, binA);
    toBinary(b, binB);

    printf("Двоичное представление:\n");
    printf("%d = %s\n", a, binA);
    printf("%d = %s\n", b, binB);

    addBinary(binA, binB, sumBin);

    printf("Сумма в двоичном: %s\n", sumBin);

    int sum = toDecimal(sumBin);
    printf("Сумма в десятичном: %d\n", sum);

    printf("Проверка: %d + %d = %d\n", a, b, a + b);

    return 0;
}
int main(int arg, char* argv[])
{
    if (arg == 2 && strcmp(argv[1], "--tests") == 0) {
        runBinaryTests();
        return 0;
    }
    mainBinary();
    return 0;
}
