//insertion sort
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int lower_bound = 1000;
    int upper_bound = 2000;
    int n = 10;
    int arr[n];

    // Seed the random number generator
    srand(time(0));

    // Generate random numbers within the specified range
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % (upper_bound - lower_bound + 1) + lower_bound;
    }

    // Print the unsorted array
    printf("Unsorted array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Sort the array using insertion sort
    insertionSort(arr, n);

    // Print the sorted array
    printf("Sorted array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}