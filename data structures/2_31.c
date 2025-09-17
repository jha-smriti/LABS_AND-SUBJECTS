#include <stdio.h>

int main() {
    int rows, cols;
    
    printf("Enter the number of rows and columns of the matrix: ");
    scanf("%d %d", &rows, &cols);

    // Initialize the matrix and count non-zero elements
    int matrix[rows][cols];
    int numNonZero = 0;
    
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
            if (matrix[i][j] != 0) {
                numNonZero++;
            }
        }
    }

    // Create a 3-tuple array to store the sparse matrix
    int sparseMatrix[numNonZero + 1][3];
    sparseMatrix[0][0] = rows;
    sparseMatrix[0][1] = cols;
    sparseMatrix[0][2] = numNonZero;

    int k = 1;  // Current position in the sparse matrix

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] != 0) {
                sparseMatrix[k][0] = i;
                sparseMatrix[k][1] = j;
                sparseMatrix[k][2] = matrix[i][j];
                k++;
            }
        }
    }

    // Print the 3-tuple representation
    printf("3-Tuple Representation of Sparse Matrix:\n");
    for (int i = 0; i <= numNonZero; i++) {
        printf("(%d, %d, %d)\n", sparseMatrix[i][0], sparseMatrix[i][1], sparseMatrix[i][2]);
    }

    return 0;
}