#include <stdio.h>
#include <stdlib.h>

// Function to return the sum of elements in an array of size n
int sum(int arr[], int n) {
    
    if (n == 0) {
        return 0;
    } else {
       
        return arr[0] + sum(arr + 1, n - 1);
    }
}

int main() {
    int n;

   
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    
    if (n <= 0) {
        printf("Invalid size! Size should be a positive integer.\n");
        return 1; 
    }

    
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    
    printf("Enter %d elements of the array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    printf("Sum of the elements: %d\n", sum(arr, n));

    
    free(arr);

    return 0;
}
