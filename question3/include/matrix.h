#ifndef MATRIX_H
#define MATRIX_H

void matrixAddition(int r, int c, int A[r][c], int B[r][c], int C[r][c]);

void matrixSubtraction(int r, int c, int A[r][c], int B[r][c], int C[r][c]);

void matrixMultiplication(int r1, int c1, int c2,
                          int A[r1][c1],
                          int B[c1][c2],
                          int C[r1][c2]);

void displayMatrix(int r, int c, int matrix[r][c]);

#endif
