/*
   Write functions to calculate addition, subtraction,
   multiply two matrices of 3x3.

   */

#include <stdio.h>

// Function to input matrix
void inputMatrix(int matrix[3][3], const char* name) {
    printf("Enter elements of matrix %s (3x3):\n", name);
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%s[%d][%d]: ", name, i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to print matrix
void printMatrix(int matrix[3][3], const char* name) {
    printf("Matrix %s:\n", name);
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function to add two matrices
void addMatrices(int A[3][3], int B[3][3], int result[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
	printf("\n");
}

// Function to subtract two matrices
void subtractMatrices(int A[3][3], int B[3][3], int result[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            result[i][j] = A[i][j] - B[i][j];
        }
    }
	printf("\n");
}

// Function to multiply two matrices
void multiplyMatrices(int A[3][3], int B[3][3], int result[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            result[i][j] = 0;
            for (int k = 0; k < 3; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
	printf("\n");
}



int main() {
    int A[3][3], B[3][3], result[3][3];

    // Input matrices
    inputMatrix(A, "A");
    inputMatrix(B, "B");

    // Print matrices
    printMatrix(A, "A");
    printMatrix(B, "B");

    // Addition
    addMatrices(A, B, result);
    printMatrix(result, "A + B");

    // Subtraction
    subtractMatrices(A, B, result);
    printMatrix(result, "A - B");

    // Multiplication
    multiplyMatrices(A, B, result);
    printMatrix(result, "A * B");

    return 0;
}

