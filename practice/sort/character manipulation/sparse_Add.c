#include <stdio.h>

// Structure to represent a sparse matrix element
typedef struct {
    int row;
    int col;
    int value;
} Element;

// Function to read a sparse matrix
void readSparseMatrix(Element matrix[], int *rows, int *cols, int *numElements) {
    printf("Enter the number of rows: ");
    scanf("%d", rows);

    printf("Enter the number of columns: ");
    scanf("%d", cols);

    printf("Enter the number of non-zero elements: ");
    scanf("%d", numElements);

    printf("Enter the non-zero elements (row, column, value):\n");
    for (int i = 0; i < *numElements; i++) {
        scanf("%d %d %d", &matrix[i].row, &matrix[i].col, &matrix[i].value);
    }
}

// Function to add two sparse matrices
void add(Element matrix1[], int numElements1, Element matrix2[], int numElements2, Element resultMatrix[], int *numElementsResult) {
    int index1 = 0, index2 = 0, indexResult = 0;

    while (index1 < numElements1 && index2 < numElements2)
     {
        if (matrix1[index1].row < matrix2[index2].row ||
            (matrix1[index1].row == matrix2[index2].row && matrix1[index1].col < matrix2[index2].col)) {
            resultMatrix[indexResult] = matrix1[index1];
            index1++;
        }
         else if (matrix1[index1].row > matrix2[index2].row ||
                   (matrix1[index1].row == matrix2[index2].row && matrix1[index1].col > matrix2[index2].col)) {
            resultMatrix[indexResult] = matrix2[index2];
            index2++;
        } 
        else
        {
            resultMatrix[indexResult] = matrix1[index1];
            resultMatrix[indexResult].value += matrix2[index2].value;
            index1++;
            index2++;
        }

        indexResult++;
    }

    while (index1 < numElements1) 
    {
        resultMatrix[indexResult] = matrix1[index1];
        index1++;
        indexResult++;
    }

    while (index2 < numElements2)
    {
        resultMatrix[indexResult] = matrix2[index2];
        index2++;
        indexResult++;
    }

    *numElementsResult = indexResult;
}

// Function to display a sparse matrix
void displaySparseMatrix(Element matrix[], int numEle) {
    printf("Sparse matrix (row, column, value):\n");
    for (int i = 0; i < numEle; i++) {
        printf("%d %d %d\n", matrix[i].row, matrix[i].col, matrix[i].value);
    }
}

int main() {
    Element matrix1[100], matrix2[100], resultMatrix[100];
    int rows1, cols1, numEle1;
    int rows2, cols2, numEle2;
    int numElementsResult;

    printf("Enter the first matrix:\n");
    readSparseMatrix(matrix1, &rows1, &cols1, &numEle1);

    printf("Enter the second matrix:\n");
    readSparseMatrix(matrix2, &rows2, &cols2, &numEle2);

    if (rows1 != rows2 || cols1 != cols2) {
        printf("Matrix dimensions are not compatible for addition.\n");
        return 0;
    }

    addSparseMatrices(matrix1, numEle1, matrix2, numEle2, resultMatrix, &numElementsResult);

    printf("Resultant matrix:\n");
    displaySparseMatrix(resultMatrix, numElementsResult);

    return 0;
}