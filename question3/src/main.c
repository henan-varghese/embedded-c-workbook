#include <stdio.h>
#include "matrix.h"

int main()
{
    int r1, c1;
    int r2, c2;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    int A[r1][c1];
    int B[r2][c2];

    printf("\nEnter Matrix A:\n");

    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c1; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nEnter Matrix B:\n");

    for(int i = 0; i < r2; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    if(r1 == r2 && c1 == c2)
    {
        int add[r1][c1];
        int sub[r1][c1];

        matrixAddition(r1, c1, A, B, add);
        matrixSubtraction(r1, c1, A, B, sub);

        printf("\nAddition:\n");
        displayMatrix(r1, c1, add);

        printf("\nSubtraction:\n");
        displayMatrix(r1, c1, sub);
    }
    else
    {
        printf("\nAddition and Subtraction not possible.\n");
    }

    if(c1 == r2)
    {
        int mul[r1][c2];

        matrixMultiplication(r1, c1, c2, A, B, mul);

        printf("\nMultiplication:\n");
        displayMatrix(r1, c2, mul);
    }
    else
    {
        printf("\nMultiplication not possible.\n");
    }

    return 0;
}
