/*
  Write a function to calculate the sum of elements in the given row. Write another function to
calculate the sum of elements in the given column.
   */
#include<stdio.h>

int main() {
   

	int matrix[3][3];
    
	printf("Enter 3x3 matrix elements:\n");
    
	for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    int row, col;
    
	printf("Enter row index (0-2) to calculate sum: ");
    scanf("%d", &row);
    printf("Sum of row %d = %d\n", row, sumOfRow(matrix, row));

    printf("Enter column index (0-2) to calculate sum: ");
    scanf("%d", &col);
    printf("Sum of column %d = %d\n", col, sumOfColumn(matrix, col));

    return 0;
}

int sumOfRow(int matrix[3][3], int row) {
    
	int sum = 0;
    if (row < 0 || row >= 3) {
        printf("Invalid row index.\n");
        return 0;
    }
    for (int j = 0; j < 3; j++) {
        sum += matrix[row][j];
    }
    return sum;
}

int sumOfColumn(int matrix[3][3], int col) {
    
	int sum = 0;
    if (col < 0 || col >= 3) {
        printf("Invalid column index.\n");
        return 0;
    }
    for (int i = 0; i < 3; i++) {
        sum += matrix[i][col];
    }
    return sum;
}

