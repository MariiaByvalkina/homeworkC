#include <math.h>
#include <stdio.h>
int main()
{
    int x = 0;
    int n = 0;
    int res = 0;
    scanf("%d", &x);
    n = x * x;
    res = (n + x) * (n + 1) + 1;
    printf("%d\n", res);
    return 0;
}
