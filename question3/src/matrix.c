#include <stdio.h>
#include "matrix.h"

void matrixAddition(int r, int c, int A[r][c], int B[r][c], int C[r][c])
{
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void matrixSubtraction(int r, int c, int A[r][c], int B[r][c], int C[r][c])
{
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            C[i][j] = A[i][j] - B[i][j];
        }
    }
}

void matrixMultiplication(int r1, int c1, int c2,
                          int A[r1][c1],
                          int B[c1][c2],
                          int C[r1][c2])
{
    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            C[i][j] = 0;

            for(int k = 0; k < c1; k++)
            {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

void displayMatrix(int r, int c, int matrix[r][c])
{
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            printf("%d ", matrix[i][j]);
        }

        printf("\n");
    }
}

