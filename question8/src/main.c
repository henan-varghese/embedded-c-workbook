#include <stdio.h>
#include "quadratic.h"

int main()
{
    double a, b, c;

    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    solveQuadratic(a, b, c);

    return 0;
}
