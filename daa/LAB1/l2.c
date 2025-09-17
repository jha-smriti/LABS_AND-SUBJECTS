#include <stdio.h>
#include <stdlib.h>

void findSecondSmallestAndLargest(int *arr, int n, int *secondSmallest, int *secondLargest) {
    
    if (n < 2) {
        printf("Array must contain at least two elements.\n");
        return;
    }


    int smallest = arr[0];
    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    
    *secondSmallest = *secondLargest = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] != smallest && (arr[i] < *secondSmallest || *secondSmallest == -1)) {
            *secondSmallest = arr[i];
        }
        if (arr[i] != largest && (arr[i] > *secondLargest || *secondLargest == -1)) {
            *secondLargest = arr[i];
        }
    }

    
}

int main() {
    const char *filePath = "a.txt";  
    FILE *file = fopen("C:\\Users\\KIIT\\Desktop\\DAA LAB\\LAB1", "r");
    if (file == NULL) {
        printf("File not found: %s\n", filePath);
        return 1;
    }


    int n = 0, number;
    while (fscanf(file, "%d", &number) == 1) {
        n++;
    }

    if (n < 2) {
        printf("Array must contain at least two elements.\n");
        fclose(file);
        return 1;
    }

    // Allocate memory for the array
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        fclose(file);
        return 1;
    }

    // Read the numbers into the array
    rewind(file);
    for (int i = 0; i < n; i++) {
        fscanf(file, "%d", &arr[i]);
    }

    fclose(file);

    int secondSmallest, secondLargest;
    findSecondSmallestAndLargest(arr, n, &secondSmallest, &secondLargest);

    if (secondSmallest != -1 && secondLargest != -1) {
        printf("Second Smallest: %d\n", secondSmallest);
        printf("Second Largest: %d\n", secondLargest);
    }

    free(arr);
    return 0;
}
