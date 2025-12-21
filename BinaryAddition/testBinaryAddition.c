#include "binaryAddition.h"
#include <assert.h>
#include <stdio.h>

void testPositiveNumbers()
{
    char x[9] = { 0 }, y[9] = { 0 }, z[9] = { 0 };
    toBinary(10, x);
    toBinary(20, y);
    addBinary(x, y, z);
    int res = toDecimal(z);
    assert(res == 30);
    printf("pass\n");
}

void testNegativeNumbers()
{
    char x[9] = { 0 }, y[9] = { 0 }, z[9] = { 0 };
    toBinary(-5, x);
    toBinary(-3, y);
    addBinary(x, y, z);
    int res = toDecimal(z);
    assert(res == -8);
    printf("pass\n");
}

void testMixedNumbers()
{
    char x[9] = { 0 }, y[9] = { 0 }, z[9] = { 0 };
    toBinary(15, x);
    toBinary(-7, y);
    addBinary(x, y, z);
    int res = toDecimal(z);
    assert(res == 8);
    printf("pass\n");
}

void testZero()
{
    char x[9] = { 0 }, y[9] = { 0 }, z[9] = { 0 };
    toBinary(0, x);
    toBinary(25, y);
    addBinary(x, y, z);
    int res = toDecimal(z);
    assert(res == 25);
    printf("pass\n");
}

void runBinaryTests()
{
    testPositiveNumbers();
    testNegativeNumbers();
    testMixedNumbers();
    testZero();
    printf("All tests pass\n");
}
