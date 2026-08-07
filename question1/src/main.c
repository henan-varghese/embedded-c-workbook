#include <stdio.h>
#include "calculator.h"

int main()
{
    int num1, num2;
    int result;
    float divResult;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    add(num1, num2, &result);
    printf("Addition = %d\n", result);

    subtract(num1, num2, &result);
    printf("Subtraction = %d\n", result);

    multiply(num1, num2, &result);
    printf("Multiplication = %d\n", result);

    if (divide(num1, num2, &divResult) == DIVIDE_BY_ZERO)
    {
        printf("Division Error: Cannot divide by zero.\n");
    }
    else
    {
        printf("Division = %.2f\n", divResult);
    }

    return 0;
}
