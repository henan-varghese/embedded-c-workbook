#include <stdio.h>
#include <math.h>
#include "quadratic.h"

void solveQuadratic(double a, double b, double c)
{
    if (a == 0)
    {
        printf("Error: 'a' cannot be zero.\n");
        return;
    }

    double discriminant = b * b - 4 * a * c;

    if (discriminant > 0)
    {
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);

        printf("Real and Different Roots\n");
        printf("Root 1 = %.2lf\n", root1);
        printf("Root 2 = %.2lf\n", root2);
    }
    else if (discriminant == 0)
    {
        double root = -b / (2 * a);

        printf("Real and Equal Roots\n");
        printf("Root = %.2lf\n", root);
    }
    else
    {
        double real = -b / (2 * a);
        double imaginary = sqrt(-discriminant) / (2 * a);

        printf("Complex Roots\n");
        printf("Root 1 = %.2lf + %.2lfi\n", real, imaginary);
        printf("Root 2 = %.2lf - %.2lfi\n", real, imaginary);
    }
}
