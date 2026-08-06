#ifndef CALCULATOR_H
#define CALCULATOR_H

typedef enum
{
    SUCCESS = 0,
    DIVIDE_BY_ZERO
} Status;

Status add(int a, int b, int *result);
Status subtract(int a, int b, int *result);
Status multiply(int a, int b, int *result);
Status divide(int a, int b, float *result);

#endif
