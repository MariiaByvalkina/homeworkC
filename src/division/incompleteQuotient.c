#include <stdio.h>
#include <stdlib.h>

int integerDivision(int a, int b)
{
    if (a == 0) {
        return 0;
    }

    int a1 = abs(a);
    int b1 = abs(b);
    int quotient = 0;

    while (a1 >= b1) {
        a1 = a1 - b1;
        quotient++;
    }

    if ((a < 0 && b > 0) || (a > 0 && b < 0)) {
        return -quotient;
    }

    return quotient;
}

int main()
{
    int a = 0;
    int b = 0;

    scanf("%d", &a);
    scanf("%d", &b);

    int result = integerDivision(a, b);
    printf(" %d\n", result);

    return 0;
}
