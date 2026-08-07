#include "calculator.h"

Status add(int a, int b, int *result)
{
    *result = a + b;
    return SUCCESS;
}

Status subtract(int a, int b, int *result)
{
    *result = a - b;
    return SUCCESS;
}

Status multiply(int a, int b, int *result)
{
    *result = a * b;
    return SUCCESS;
}

Status divide(int a, int b, float *result)
{
    if (b == 0)
    {
        return DIVIDE_BY_ZERO;
    }

    *result = (float)a / b;
    return SUCCESS;
}
