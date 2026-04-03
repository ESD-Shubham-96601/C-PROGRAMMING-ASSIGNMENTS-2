#include <stdio.h>
#include <stdlib.h>

	int** allocateMatrix(int rows, int cols) {
    int **matrix = (int **)malloc(rows * sizeof(int *));
    if (matrix == NULL) {
        printf("Memory allocation failed for rows!\n");
        return NULL;
    }

    for (int i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));
        if (matrix[i] == NULL) {
            printf("Memory allocation failed for columns at row %d!\n", i);
            for (int j = 0; j < i; j++) {
                free(matrix[j]);
            }
            free(matrix);
            return NULL;
        }
    }
    return matrix;
}

void freeMatrix(int **matrix, int rows) {
    for (int i = 0; i < rows; i++) {
        free(matrix[i]);  
    }
    free(matrix);
}

int main() {
    int rows = 3, cols = 4;
    int **myMatrix = allocateMatrix(rows, cols);

    if (myMatrix == NULL) {
        printf("Failed to allocate memory.\n");
        return 1;
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            myMatrix[i][j] = i * cols + j + 1;
        }
    }

 
    printf("Matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", myMatrix[i][j]);
        }
        printf("\n");
    }

    freeMatrix(myMatrix, rows);  

    return 0;
}

