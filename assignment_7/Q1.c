/*
   Write a function to accept a 2-D array from the user. Write another function to print the 2-D
array. Re-use these functions in rest of the assignments wherever required.
   */

#include <stdio.h>


int main() {
    int rows, cols;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    int arr[rows][cols];  // VLA (Variable Length Array — supported in C99 and later)

    input2DArray(rows, cols, arr);
    print2DArray(rows, cols, arr);

    return 0;
}


// Function to input a 2D array
void input2DArray(int rows, int cols, int arr[rows][cols]) {
    printf("Enter elements row-wise:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
}

// Function to print a 2D array
void print2DArray(int rows, int cols, int arr[rows][cols]) {
    printf("The 2D array is:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

