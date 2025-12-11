#include <stdio.h>
#include <assert.h>

void countDigits(int n, int count[])
{
    while (n > 0)
    {
        count[n % 10]++;
        n /= 10;
    }
}

int minNumber(int count[])
{
    int res = 0;

    for (int i = 1; i <= 9; i++)
    {
        if (count[i] > 0)
        {
            res = i;
            count[i]--;
            break;
        }
    }

    for (int i = 0; i <= 9; i++)
    {
        while (count[i] > 0)
        {
            res = res * 10 + i;
            count[i]--;
        }
    }

    return res;
}


void tests()
{
    int count[10] ={0};
    int n = 52;
    countDigits(n, count);
    assert(minNumber(count) == 25);

    int p = 10;
    countDigits(p, count);
    assert(minNumber(count) == 10);

    int t = 333;
    countDigits(t, count);
    assert(minNumber(count) == 333);

    int k = 4321;
    countDigits(k, count);
    assert(minNumber(count) == 1234);
}


int main()
{
    tests();
    int n = 0;
    scanf("%d", &n);

    int count[10] = {0};
    countDigits(n, count);
    int res = minNumber(count);

    printf("%d\n", res);

    return 0;
}
