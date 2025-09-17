#include <stdio.h>
#include <stdlib.h>

// Function to calculate the sum of even elements
int calculateEvenSum(int* arr, int size) 
{
    int sum = 0;
    for (int i = 0; i < size; i++) 
    {
        if (arr[i] % 2 == 0)
         {
            sum += arr[i];
        }
    }
    return sum;
}

int main() {
    int size;
    int* arr;

    // Read the size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    // Allocate memory for the dynamic array
    arr = (int*) malloc(size * sizeof(int));

    // Read the array elements
    printf("Enter the array elements:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate the sum of even elements
    int evenSum = calculateEvenSum(arr, size);

    // Display the result
    printf("Sum of even elements: %d\n", evenSum);

    // Free the allocated memory
    free(arr);

    return 0;
}