 // Reverse the array

#include <stdio.h>

void reverseArrayExtraArray(int arr[], int size) {
    int reversedArr[size];

   
    for (int i = 0; i < size; i++) {
        reversedArr[i] = arr[size - i - 1];
    }

    
    printf("Reversed Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", reversedArr[i]);
    }
    printf("\n"); 
}

int main() {
    int size;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    
    if (size <= 0) {
        printf("Invalid size! Size should be a positive integer.\n");
        return 1; 
    }

    int arr[size];

  
    printf("Enter %d elements of the array: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    
    reverseArrayExtraArray(arr, size);

    return 0;
}
